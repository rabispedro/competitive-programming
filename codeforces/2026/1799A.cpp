#include <bits/stdc++.h>

#define FASTIO ios_base::sync_with_stdio(false), cin.tie(0), cout.tie(0)
#define DEBUG(x) cout << #x << ": '" << x << "'\n"
#define REP(i, a, b) for (int i = a; i <= b; i++)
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
const int MOD = 1e9 + 7;

int t, n, m;
int x, cont;

int main() {
  FASTIO;

  cin >> t;
  REP(l, 0, t - 1) {
    cin >> n >> m;

    cont = 0;
    deque<int> v(n, -1);
    deque<int> dq;

    REP(i, 0, n - 1) { dq.push_back(i + 1); }

    REP(i, 1, m) {
      cin >> x;
      if (cont == n)
        continue;
      // cout << "cont: " << cont << ENDL;

      auto value = find(dq.begin(), dq.end(), x);
      if (value == dq.end()) {
        if (n >= dq.back() && v[dq.back() - 1] == -1) {
          v[dq.back() - 1] = i;
          cont++;
        }
        dq.pop_back();
        dq.push_front(x);
      }
    }

    for (auto i : v)
      cout << i << " ";
    cout << ENDL;
  }

  return 0;
}
