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

	string s;
	cin >> s;

	vector<int> v;

	for (int i=0; i<s.size(); i++)
		if (s[i] != '+')
			v.push_back(s[i] - '0');

	sort(v.begin(), v.end());
	for (int i=0; i<v.size()-1; i++)
		cout << v[i] << "+";
	cout << v[v.size()-1] << ENDL;


	return 0;
}
