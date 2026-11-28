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

	string n;
	ll cont=0;
	string res("YES");
	cin >> n;

	for (char c : n) {
		if (c == '4' || c == '7')
			cont++;
	}

	if (cont == 0) res = "NO";
	while(cont) {
		ll m = (cont%10);
		if (m != 4 && m != 7) {
			res = "NO";
			break;
		}
		
		cont/=10;
	}

	cout << res << ENDL;

	return 0;
}
