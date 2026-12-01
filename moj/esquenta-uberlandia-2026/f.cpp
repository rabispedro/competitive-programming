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

int n, t;
vector<ll> cache;
ll resp;

int main () {
	FASTIO;

	cin >> n;
	cache = vector<ll>(n, 0);

	REP(i, 0, n-1) cin >> cache[i];

	sort(cache.begin(), cache.end());

	resp = cache.front();
	REP(i, 1, n-1) {
		cache[i] += cache[i-1];
		resp += cache[i];
	}

	cout << resp << ENDL;

	return 0;
}
