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

int n, d1, d2, a, b;

int main () {
	FASTIO;

	cin >> n;
	while(n--) {
		cin >> d1 >> d2;
		if (d1 == d2) { a++; b++; }
		else if (d1 > d2) a++;
		else b++;
	}

	cout << (a == b ? "Friendship is magic!^^" : (a > b) ? "Mishka" : "Chris") << ENDL;

	return 0;
}
