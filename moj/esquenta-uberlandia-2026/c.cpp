#include <algorithm>
#include<bits/stdc++.h>
#include <queue>

#define FASTIO ios_base::sync_with_stdio(false), cin.tie(0), cout.tie(0)
#define DEBUG(x) cout << #x << ": '" << x << "'\n"
#define REP(i, a, b) for(int i=a; i<=b; i++)
#define ENDL "\n"

using namespace std;

typedef long long ll;
typedef pair<int, int> pii;
typedef vector<int> vi;
typedef vector<pii> vpii;
typedef vector<pair<ll, ll>> vpll;
typedef vector<vi> vvi;      // Grafo sem pesos (lista de adjacência)
typedef vector<vpii> vvpii;  // Grafo com pesos (lista de adjacência)

const int POS_INF = 1e9;  // 1 bilhão positivo (considere +infinito para int)
const int NEG_INF = -1e9; // 1 bilhão negativo (considere -infinito para int)
const int MOD = 1e9+7;    // Número grande para aritmética modular

int n, m, a, b, p;
ll resp = -1;
vpll cache;
vvpii grafo;

void menor_caminho(int idx);

int main () {
	FASTIO;

	cin >> n >> m;

	grafo = vvpii(n, vpii());
	cache = vpll(n, pii(0, POS_INF));

	REP(i, 0, m-1) {
		cin >> a >> b >> p;
		if (a == b) continue;

		bool existe=false, menor = false;
		int iA=0, iB=0;
		for(int i=0; i< (int) grafo[a-1].size(); i++) {
			if (grafo[a-1][i].first == b-1) {
				if (grafo[a-1][i].second > p) {
					menor = true;
					iA = i;
				}
				existe = true;
				break;
			}
		}

		if (!existe) {
			grafo[a-1].push_back(pii(b-1, p));
			grafo[b-1].push_back(pii(a-1, p));
		} else if (menor) {
			for(int i=0; i< (int) grafo[b-1].size(); i++) {
				if (grafo[b-1][i].first == a-1) {
					iB = i;
					break;
				}
			}

			grafo[a-1][iA].second = p;
			grafo[b-1][iB].second = p;
		}
	}

	menor_caminho(0);

	if (cache[n-1].second != POS_INF && cache[n-1].second > resp) resp = cache[n-1].second;

	cout << resp << ENDL;

	return 0;
}

void menor_caminho(int idx) {
	if (cache[idx].second == POS_INF) {
		cache[idx].second = 0;
	}

	priority_queue<pair<ll, ll>, vector<pair<ll, ll>>, greater<pair<ll, ll>>> fila;
	fila.push(pair<ll, ll>(0, idx));

	while(!fila.empty()) {
		pair<ll, ll> vizinho = fila.top();
		fila.pop();

		int vertice = vizinho.first;
		int peso = vizinho.second;

		if (vertice > cache[peso].second) continue;

		for (int i=0; i< (int) grafo[peso].size(); i++) {
			auto atual = grafo[peso][i];

			if (cache[peso].second + atual.second < cache[atual.first].second) {
				cache[atual.first].first = cache[peso].first + 1;
				cache[atual.first].second = cache[peso].second + atual.second;

				fila.push(pair<ll, ll>(cache[atual.first].second, atual.first));
			}
		}
	}
}
