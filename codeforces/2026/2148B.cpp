#include<bits/stdc++.h>

#define FASTIO ios_base::sync_with_stdio(false), cin.tie(0), cout.tie(0)
#define DEBUG(x) cout << #x << ": '" << x << "'\n"
#define REP(i, a, b) for(int i=a; i<=b; i++)
#define IREP(i, a, b) for(int i=a; i>=b; i--)
#define ENDL "\n"

using namespace std;

typedef long long ll;
typedef vector<int> vi;
typedef pair<int, int> ii;
typedef vector<ii> vii;
typedef vector<vii> vvii;

const int POS_INF = 1e9;
const ll POS_LLINF = 4e18;
const int NEG_INF = -1e9;
const double ERR = 1e-9;
const int MOD = 1e9+7;

int t, n, m, x, y;
int l, p;
int cont;

int main () {
	FASTIO;

	cin >> t;

	while(t--) {
		cin >> n >> m >> x >> y;
		cont=n+m;

		REP(i, 0, n-1) cin >> p;
		REP(i, 0, m-1) cin >> p;
		
		cout << cont << ENDL;
	}

	return 0;
}
