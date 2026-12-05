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

int t, n, x;
int l, r, sum1, sum2, sum3;
int cont;

int main () {
	FASTIO;

	cin >> t;
	while(t--) {
		cin >> n;

		cont = sum1 = sum2 = sum3 = 0;

		// v[0 à l] => vetor 1
		// v[l à r] => vetor 2
		// v[r à n] => vetor 3
		// sum[vetor1] * sum[vetor3] = sum[vetor2]

		vi v(n, 0);
		REP(i, 0, n-1) {
			cin >> x;
			v[i] = x;
			sum2 += x;
		}

		l = 0;
		sum1 += v[l];

		r = n-1;
		sum3 = v[r];

		sum2 -= (sum1 + sum3);

		cout << "sum1: " << sum1 << ", sum2: " << sum2 << ", sum3: " << sum3 << ENDL;

		while(l < r) {
			// cout << "l: " << l << ", r: " << r << ENDL;
			if (sum1 > sum2) {
				sum1 -= v[l];
				sum2 += v[l];
				l--;
			} else {
				l++;
			}

			if (sum3 > sum2) {
				sum3 -= v[r];
				sum2 += v[r];
				r++;
			} else {
				r--;
			}

			if (sum1 * sum3 == sum2) {
				cont++;
			}
		}

		cout << cont << ENDL;
	}

	return 0;
}
