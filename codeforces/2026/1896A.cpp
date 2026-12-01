#include<bits/stdc++.h>

#define FASTIO ios_base::sync_with_stdio(false), cin.tie(0), cout.tie(0)
#define DEBUG(x) cout << #x << ": '" << x << "'\n"
#define REP(i, a, b) for(int i=(int)a; i<=(int)b; i++)
#define IREP(i, a, b) for(int i=(int)a; i>=(int)b; i--)
#define ENDL "\n"

using namespace std;

typedef long long ll;
typedef pair<int, int> ii;
typedef vector<int> vi;
typedef vector<ii> vii;
typedef vector<vi> vvi;
typedef vector<vii> vvii;

const int POS_INF = 1e9;
const int NEG_INF = -1e9;
const ll POS_LLINF = 4e18;
const ll NEG_LLINF = -4e18;
const double ERR = 1e-9;
const int MOD = 1e9+7;

int t, n, a, temp;
vi p;
string resp;

int main () {
	FASTIO;

	cin >> t;
	while(t--) {
		cin >> n;
		resp = "YES";
		p.clear();

		REP(i, 0, n-1) {
			cin >> a;
			p.push_back(a);
		}

		if (p[0] != 1) resp = "NO";

		// REP(i, 0, n-2) {
		// 	if (p[i] >= p[i+1]) {
		// 		resp = "NO";
		// 		break;
		// 	}
		// }

		cout << resp << ENDL;
	}

	return 0;
}
