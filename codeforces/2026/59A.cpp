#include<bits/stdc++.h>
#include <ios>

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
	int cont=0;
	cin >> s;

	for (int i=0; i<(int)s.size(); i++) {
		if (s[i] >= 'a' && s[i] <= 'z') {
			cont++;
		}
	}

	for (int i=0; i<(int)s.size(); i++) {
		if (cont * 2 >= s.size()) {
			if (s[i] >= 'A' && s[i] <= 'Z') {
				cout << char(s[i] + 32);
			} else {
				cout << s[i];
			}
		} else {
			if (s[i] >= 'a' && s[i] <= 'z') {
				cout << char(s[i] - 32);
			} else {
				cout << s[i];
			}
		}
	}
	cout << ENDL;

	return 0;
}
