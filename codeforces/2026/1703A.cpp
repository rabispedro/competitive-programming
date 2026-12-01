#include <bits/stdc++.h>
#include <ctype.h>

#define FASTIO ios_base::sync_with_stdio(false), cin.tie(0), cout.tie(0)
#define DEBUG(x) cout << #x << ": '" << x << "'\n"
#define REP(i, a, b) for (int i = a; i <= b; i++)
#define ENDL "\n"

using namespace std;

typedef long long ll;
typedef pair<int, int> pii;
typedef vector<int> vi;
typedef vector<pii> vpii;
typedef vector<vi> vvi;     // Grafo sem pesos (lista de adjacência)
typedef vector<vpii> vvpii; // Grafo com pesos (lista de adjacência)

const int POS_INF = 1e9;  // 1 bilhão positivo (considere +infinito para int)
const int NEG_INF = -1e9; // 1 bilhão negativo (considere -infinito para int)
const int MOD = 1e9 + 7;  // Número grande para aritmética modular

int t;
string s_in;

int main() {
  FASTIO;

  cin >> t;
  while (t--) {
    cin >> s_in;
    if ((s_in[0] == 'y' || s_in[0] == 'Y') &&
        (s_in[1] == 'e' || s_in[1] == 'E') &&
        (s_in[2] == 's' || s_in[2] == 'S')) {
      cout << "YES\n";
    } else {
      cout << "NO\n";
    }
  }

  return 0;
}
