#include<bits/stdc++.h>

#define FASTIO ios_base::sync_with_stdio(false), cin.tie(0), cout.tie(0)
#define DEBUG(x) cout << #x << ": '" << x << "'\n"
#define REP(i, a, b) for(int i=a; i<=b; i++)
#define ENDL "\n"

using namespace std;

typedef long long ll;
typedef pair<int, int> pii;
typedef vector<int> vi;
typedef vector<pii> vpii;
typedef vector<vi> vvi;      // Grafo sem pesos (lista de adjacência)
typedef vector<vpii> vvpii;  // Grafo com pesos (lista de adjacência)

const int POS_INF = 1e9;  // 1 bilhão positivo (considere +infinito para int)
const int NEG_INF = -1e9; // 1 bilhão negativo (considere -infinito para int)
const int MOD = 1e9+7;    // Número grande para aritmética modular

string resp;
int esquerda=1, direita=POS_INF+1, meio;

int main () {
	FASTIO;

	while(esquerda < direita) {
		meio = (esquerda + direita)/2;
		cout << "? " << meio << endl;
		cin >> resp;
		cout << "esquerda: " << esquerda << ", meio: " << meio << ", direita: " << direita << endl;

		if (resp == "QUENTE") esquerda = meio+1;
		else if (resp == "FRIO") direita = meio;
	}

	cout << "! " << meio << endl;

	return 0;
}
