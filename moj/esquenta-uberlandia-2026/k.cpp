#include<bits/stdc++.h>

#define FASTIO ios_base::sync_with_stdio(false), cin.tie(0), cout.tie(0)
#define DEBUG(x) cout << #x << ": '" << x << "'\n"
#define REP(i, a, b) for(int i=a; i<=b; i++)
#define ENDL "\n"

#define F first
#define S second
#define PB push_back
#define MP make_pair

using namespace std;

typedef long long ll;
typedef vector<int> vi;
typedef pair<int, int> pii;

const int POS_INF = 1e9;
const int NEG_INF = -1e9;
const int MOD = 1e9+7;

ll a, b;
string resp = "";

int main () {
	FASTIO;

	cin >> a >> b;

	if (a == -1 && b == -1) resp = "NINGUEM\n";
	else if (a == b) resp = "EMPATE\n";
	else if (a < 0) resp = "B\n";
	else if (b < 0) resp = "A\n";
	else if(a < b) resp = "A\n";
	else if(b < a) resp = "B\n";

	cout << resp;

	return 0;
}
