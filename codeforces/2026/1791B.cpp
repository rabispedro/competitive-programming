#include<bits/stdc++.h>

#define FASTIO ios_base::sync_with_stdio(false), cin.tie(0), cout.tie(0)
#define DEBUG(x) cout << #x << ": '" << x << "'\n"
#define REP(i, a, b) for(int i=a; i<=b; i++)
#define ENDL "\n"

using namespace std;

typedef long long ll;
typedef pair<int, int> ii;
typedef vector<int> vi;
typedef vector<ii> vii;
typedef vector<vii> vvii;

const int POS_INF = 1e9;
const ll POS_LLINF = 4e18;
const int NEG_INF = -1e9;
const int MOD = 1e9+7;

int t, n, x, y;
string s, res;

int main () {
	FASTIO;

	cin >> t;

	while(t--) {
		cin >> n;
		cin >> s;

		res = "NO";
		x = y = 0;

		for (char c : s) {
			if (c == 'U')  y++;
			else if (c == 'D') y--;
			else if (c == 'R') x++;
			else if (c == 'L') x--;

			if (x == 1 && y == 1) {
				res = "YES";
				break;
			}
		}

		cout << res << ENDL;
	}

	return 0;
}
