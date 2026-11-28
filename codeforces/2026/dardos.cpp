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

struct circle {
	ll x, y, r;
	ll xx, yy, rr;
} typedef Circle;

int n, j, d;
ll xc, yc, rc;
ll xxc, yyc, rrc;
vector<Circle> cs;

int main () {
	FASTIO;

	cin >> n >> j;

	REP(i, 0, n-1) {
		cin >> xc >> yc >> rc;
		cs.push_back({xc, yc, rc, (xc*xc), (yc*yc), (rc*rc)});
		// cout << "{ " << cs[i].x << ", " << cs[i].y << ", " << cs[i].r << " }\n";
	}
	// cout << ENDL;

	REP(i, 0, j-1) {
		cin >> xc >> yc;
		d=0;
		// cout << "{ " << xc << ", " << yc << " }\n";

		// if (((xc - cs[0].x) * (xc - cs[0].x) + (yc - cs[0].y) * (yc - cs[0].y)) > (cs[0].r * cs[0].r)) {
		if (xc*xc -2*xc*cs[0].x + cs[0].xx + yc*yc -2*yc*cs[0].y + cs[0].yy > cs[0].rr) {
			cout << d << ENDL;
			continue;
		}

		xxc = (xc * xc);
		yyc = (yc * yc);
		int l=0, r=cs.size(), m=(cs.size()/2)-1;
		while(l < r) {
			// cout << "l: " << l << ", m: " << m << ", r: " << r << ENDL;
			if (xxc -2*xc*cs[m].x + cs[m].xx + yyc -2*yc*cs[m].y + cs[m].yy <= cs[m].rr) {
				d = m+1;
				l = m+1;
			} else {
				r = m;
			}
			m = (l + r) / 2;
		}

		cout << d << ENDL;

		// IREP(i, int(cs.size()-1), 0) {
		// 	// if (((xc - cs[i].x) * (xc - cs[i].x) + (yc - cs[i].y) * (yc - cs[i].y)) <= (cs[i].r * cs[i].r)) {
		// 	if (xc*xc -2*xc*cs[i].x + cs[i].xx + yc*yc -2*yc*cs[i].y + cs[i].yy <= cs[i].rr) {
		// 		cout << i+1 << ENDL;
		// 		break;
		// 	}
		// }
	}

	// cout << ENDL;
	return 0;
}
