#include<bits/stdc++.h>

#define FASTIO ios_base::sync_with_stdio(false), cin.tie(0), cout.tie(0)
#define DEBUG(x) cout << #x << ": '" << x << "'\n"
#define REP(i, a, b) for(int i=(int)a; i<=(int)b; i++)
#define IREP(i, a, b) for(int i=(int)a; i>=(int)b; i--)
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

int n;
string s;
ll sum;
unordered_map<string, int> faces;

int main () {
	FASTIO;

	faces["Tetrahedron"] = 4;
	faces["Cube"] = 6;
	faces["Octahedron"] = 8;
	faces["Dodecahedron"] = 12;
	faces["Icosahedron"] = 20;

	cin >> n;
	while(n--) {
		cin >> s;
		sum += faces[s];
	}

	cout << sum << ENDL;

	return 0;
}

