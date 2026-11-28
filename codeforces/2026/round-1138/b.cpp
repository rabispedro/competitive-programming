#include<bits/stdc++.h>
#include <tuple>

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

int t;
ll n, k, p;
ll j, sum;

int main () {
	FASTIO;

	cin >> t;
	while(t--) {
		cin >> n >> k >> p;
		
		j=sum=0;
		vector<ll> a(n, 0);
		REP(i, 0, n-1)
			cin >> a[i];
		sort(a.begin(), a.end());

		// cout << "Uvas: ";
		// for (auto u : a)
		// 	cout << u << " ";
		// cout << ENDL;

		// Janela Deslizante K-uvas
		int left=0, right=-1;
		while(right < (int) a.size()) {
			// cout << "l: " << left << ", r: " << right << ENDL;
			if (right - left == k-1) {
				// cout << "I: " << a[left] << ", SUM: " << sum << ", P: " << p << ENDL;

				// cout << "Janela: [ ";
				// REP(i, left, right)
				// 	cout << a[i] << " ";
				// cout << "]" << ENDL;

				ll group = max(sum, p);
				j += max(a[left], group);

				if (a[left] > group) {
					sum -= a[left];
					left++;
				} else {
					REP(i, 0, k-1) {
						sum -= a[left];
						left++;
					}
					right = left-1;
				}
			} else {
				right++;
				sum += a[right];
			}
		}

		
		// cout << "Sobrou: [ ";
		while(left <= right-1) {
			// cout << a[left] << " ";
			j += a[left];
			left++;
		}
		// cout << "]" << ENDL;

		cout << j << ENDL;
	}

	return 0;
}
