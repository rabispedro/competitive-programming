#include<bits/stdc++.h>

#define FASTIO ios_base::sync_with_stdio(false), cin.tie(0), cout.tie(0)
#define DEBUG(x) cout << #x << ": '" << x << "'\n"
#define REP(i, a, b) for(int i=a; i<=b; i++)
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
const int MOD = 1e9+7;

int main () {
	FASTIO;

	int t;
	int a, b, c, d;

	cin >> t;
	while(t--) {
		cin >> a >> b >> c >> d;

		if (b > d) {
			cout << -1 << ENDL;
		} else if (b == d) {
			if (c <= a) {
				cout << abs(c-a) << ENDL;
			} else {
				cout << -1 << ENDL;
			}
		} else {
			if (c > (a+d-b)) {
				cout << -1 << ENDL;
			} else {
				cout << (abs(d-b) + abs(a+d-b-c)) << ENDL;
			}
		}
	}

	return 0;
}
