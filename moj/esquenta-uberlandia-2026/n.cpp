#include<bits/stdc++.h>
#include <cstring>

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
const int NEG_INF = 1e-9; // 1 bilhão negativo (considere -infinito para int)
const int MOD = 1e9+7;    // Número grande para aritmética modular

int n, W;

// <Peso, Brinde>
ll resp, cache[10010][1010];
int brindes[1010][2];

// brinde[0] = [w0, v0]
// brinde[1] = [w1, v1]

ll alegria(int peso, int brinde);

int main () {
	FASTIO;
	memset(cache, -1, sizeof cache);

	cin >> n >> W;

	REP(i, 0, n-1)
		cin >> brindes[i][0] >> brindes[i][1];

	REP(i, 0, n-1)
		resp = max(resp, alegria(W, i));

	cout << resp << ENDL;

	REP(i, 0, W) {
		REP(j, 0, n-1) {
			cout << "cache[" << i << "][" << j << "]: " << cache[i][j] << ",\t"; 
		}
		cout << ENDL;
	}

	return 0;
}

ll alegria(int peso, int brinde) {
	// Peso estourou, não pegar item
	if (peso < 0)
		return NEG_INF;
	
	// Já calculou, só pegar o valor memoizado
	if (cache[peso][brinde] != -1)
		return cache[peso][brinde];

	if (W - peso < 0)
		return brindes[brinde][1];

	ll& ans = cache[peso][brinde];
	for(int i=brinde+1; i<n; i++)
		ans = max(ans, alegria(peso - brindes[i][0], i+1));

	cout << "ans: " << ans << ", peso: " << peso << ", brinde: " << brinde << ", alegria: " << brindes[brinde][1] << ENDL;
	return ans;
}

// Exemplo:
// 
// 4 brindes; 500 gramas
// brinde 0: 350 gramas (peso0); 40 pontos (alegria0)
// brinde 1: 120 gramas (peso1); 30 pontos (alegria1)
// brinde 2: 200 gramas (peso2); 55 pontos (alegria2)
// brinde 3: 90 gramas (peso3); 25 pontos (alegria3)
// 
// Possibilidades (Backtrack com prune):
// 
// brinde0 -> 150 gramas restantes; 40 pontos totais
// brinde0, brinde1 -> 30 gramas restantes; 70 pontos totais
// brinde0, brinde3 -> 60 gramas restantes; 65 pontos totais
// brinde1 -> 380 gramas restantes; 30 pontos totais
// brinde1, brinde2 -> 180 gramas restantes; 85 pontos totais
// brinde1, brinde2, brinde3 -> 90 gramas restantes; 110 pontos totais
// brinde2 -> 300 gramas restantes; 55 pontos totais
// brinde2, brinde3 -> 210 gramas restantes; 80 prontos totais
// brinde3 -> 410 gramas restantes, 25 pontos totais
// 
//  9 possibilidades para 4 brindes
// 