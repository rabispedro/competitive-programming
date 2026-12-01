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

string s;
int t, n, l, r, sum;

int main() {
	FASTIO;

	cin >> t;

	while(t--) {
		cin >> n;
		cin >> s;

		l=0;
		r=n-1;
		sum=0;
		while(l < r) {
			if (s[l] != s[r]) {
				l++;
				r--;
				sum += 2;
			} else {
				break;
			}
		}

		cout << (n-sum) << ENDL;
	}

	return 0;
}
