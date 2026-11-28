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

int t, l, a, b;
ll ideal;

int main () {
	FASTIO;

	cin >> t;
	while(t--) {
		cin >> l >> a >> b;

		vii v(l, {0,0});
		ideal = 0;

		REP(i, 0, l-1) {
			if (v[(i*a)%l].first == 0) {
				v[(i*a)%l].first = 1;
			}
			if (v[(i*b)%l].second == 0) {
				v[(i*b)%l].second = 1;
			}
		}

		REP(i, 0, l-1)
			if (v[i].first && v[i].second) ideal++;
		cout << ideal << ENDL;

	}

	return 0;
}
