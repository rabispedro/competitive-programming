#include<bits/stdc++.h>

#define FASTIO ios_base::sync_with_stdio(false), cin.tie(0), cout.tie(0)
#define DEBUG(x) cout << #x << ": '" << x << "'\n"
#define REP(i, a, b) for(int i=(int)a; i<=(int)b; i++)
#define IREP(i, a, b) for(int i=(int)a; i>=(int)b; i--)
#define ENDL "\n"

using namespace std;

typedef long long ll;
typedef vector<int> vi;
typedef pair<int, int> ii;
typedef vector<ii> vii;
typedef vector<vi> vvi;
typedef vector<vii> vvii;

const int POS_INF = 1e9;
const ll POS_LLINF = 4e18;
const int NEG_INF = -1e9;
const double ERR = 1e-9;
const int MOD = 1e9+7;

bool flag=false;
int n, fi;
vvi avioes;

int main () {
	FASTIO;

	cin >> n;
	REP(i, 0, n-1) {
		avioes.push_back({});
		cin >> fi;
		avioes[i].push_back(fi-1);
	}

	REP(i, 0, avioes.size()-1) {
		// cout << i << ": ";
		// REP(j, 0, avioes[i].size()-1) {
		// 	cout << avioes[i][j] << " ";
		// }
		// cout << ENDL;
		// cout << "Primeiro: " << i;
		// cout << ", Segundo: " << avioes[i][0];
		// cout << ", Terceiro: " << avioes[avioes[i][0]][0];
		// cout << ", Quarto: " << avioes[avioes[avioes[i][0]][0]][0];
		// cout << ENDL;

		if(i == avioes[avioes[avioes[i][0]][0]][0]) {
			flag = true;
			break;
		}
	}
	cout << (flag ? "YES" : "NO") << ENDL;

	return 0;
}
