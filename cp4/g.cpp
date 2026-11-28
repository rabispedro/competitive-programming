#include <bits/stdc++.h>

#define FASTIO ios_base::sync_with_stdio(false), cin.tie(0), cout.tie(0)
#define DEBUG(x) cout << #x << ": '" << x << "'\n"
#define REP(i, a, b) for (int i = a; i <= b; i++)
#define ENDL "\n"

using namespace std;

struct ponto {
  char c;
  int x, y;
} typedef Ponto;

int l, c;
char v[10010][10010];
// int amigosEncontrados, passosDados = 1e5;
set<char> amigos = {'K', 'C', 'M', 'P', 'Q'};

// Pilha com digito andado E posicao do digito andado: '#' -> (x, y)
stack<Ponto> andado;

// Mapa de Soluções por quantidade de amigos: [amigosEncontrados] -> passosDados
unordered_map<int, int> solucao;

void limpaCaminhoAndado() {
  while (!andado.empty()) {
    auto posicaoAntiga = andado.top();
    v[posicaoAntiga.x][posicaoAntiga.y] = posicaoAntiga.c;
    andado.pop();
  }
}

// Resgatados é passado por referência, não cópia
bool backtrack(int hl, int hc, int passos, set<char> resgatados) {
  // DEBUG do estado atual
  cout << "linha atual: " << hl << ", coluna atual: " << hc << "\n";
  cout << "passos atuais: " << passos << ", amigos resgatados: { ";

  for (auto r : resgatados) {
    cout << r << ", ";
  }
  cout << "}\n";

  cout << "Mapa:\n";
  for (int i = 0; i < l; i++) {
    for (int j = 0; j < c; j++) {
      if (i == hl && j == hc)
        cout << "!";
      else
        cout << v[i][j];
    }
    cout << "\n";
  }
  // cout << "\n";

  // l e c sao a linha e coluna da matriz e hl e hc eh onde a hello kitty esta
  // if(passos > passosDados) return false;
  if (hl < 0 || hl >= l)
    return false;
  if (hc < 0 || hc >= c)
    return false;
  if (v[hl][hc] == '#')
    return false;

  // Quantidade máxima de amigos
  if (resgatados.size() == amigos.size()) {
    cout << "Todos Amigos Resgatados!!!\n";
    return true;
  }

  // hello kitty esta numa posicao valida da matriz
  char posicaoAtual = v[hl][hc];

  if (posicaoAtual == 'H')
    andado.push({'.', hl, hc});
  else
    andado.push({posicaoAtual, hl, hc});

  // Achou amigo NOVO?
  if (amigos.count(posicaoAtual) && !resgatados.count(posicaoAtual)) {
    // Limpando caminho andado até esse amigo
    limpaCaminhoAndado();

    resgatados.insert(posicaoAtual);

    // Já existe uma solução para essa quantidade de amigos?
    cout << "Amigo Encontrado: " << posicaoAtual << "\n";
    if (solucao.count(resgatados.size())) {
      int passosSolucao = solucao[resgatados.size()];
      solucao[resgatados.size()] = min(passosSolucao, passos);
    } else {
      solucao[resgatados.size()] = passos;
    }

    v[hl][hc] = '.';
  } else {
    if (posicaoAtual == 'H')
      posicaoAtual = '.';

    v[hl][hc] = '#';
  }

  // andando pra frente (direita)
  cout << "DIR\n\n";
  backtrack(hl, hc + 1, passos + 1, resgatados);

  // andando pra tras (esquerda)
  cout << "ESQ\n\n";
  backtrack(hl, hc - 1, passos + 1, resgatados);

  // andando pra baixo
  // cout << "BAIXO\n\n";
  // backtrack(hl + 1, hc, passos + 1, resgatados);

  // // andando pra cima
  // cout << "CIMA\n\n";
  // backtrack(hl - 1, hc, passos + 1, resgatados);

  v[hl][hc] = posicaoAtual;
  resgatados.erase(posicaoAtual);

  return false;
}

int main() {
  FASTIO;

  cin >> l >> c;
  char e;
  int hl = 0, hc = 0;

  for (int i = 0; i < l; i++) {
    for (int j = 0; j < c; j++) {
      cin >> e;
      v[i][j] = e;
      if (e == 'H') {
        hl = i;
        hc = j;
      }
    }
  }

  backtrack(hl, hc, 0, {});

  // Soluções encontradas
  cout << "\nSoluções:\n";
  for (auto s : solucao) {
    cout << s.first << " amigo(s): " << s.second << " passo(s)\n";
  }

  return 0;
}