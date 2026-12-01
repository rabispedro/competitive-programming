#include <bits/stdc++.h>

#define FASTIO ios_base::sync_with_stdio(false), cin.tie(0), cout.tie(0)
#define DEBUG(x) cout << #x << ": '" << x << "'\n"
#define REP(i, a, b) for (int i = (int)a; i <= (int)b; i++)
#define IREP(i, a, b) for (int i = (int)a; i <= (int)b; i++)
#define ENDL "\n"

using namespace std;

typedef long long ll;
typedef pair<int, int> pii;
typedef vector<int> vi;
typedef vector<pii> vpii;
typedef vector<vi> vvi;
typedef vector<vpii> vvpii;

const int POS_INF = 1e9;
const int NEG_INF = -1e9;
const long long POS_LLINF = 4e18;
const long long NEG_LLINF = -4e18;
const double ERR = 1e-9;
const int MOD = 1e9 + 7;

int n, c, s, d;
vi cards;
int l, r;
bool game = true;

int main() {
	FASTIO;

	cin >> n;
	REP(i, 0, n-1) {
		cin >> c;
		cards.push_back(c);
	}

	l = 0;
	r = n-1;
	
	while(l <= r) {
		if (game) {
			if (cards[l] > cards[r]) {
				s += cards[l];
				l++;
			} else {
				s += cards[r];
				r--;
			}
		} else {
			if (cards[l] > cards[r]) {
				d += cards[l];
				l++;
			} else {
				d += cards[r];
				r--;
			}
		}
		game = !game;
	}

	cout << s << " " << d << ENDL;

	return 0;
}
