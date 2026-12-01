#include<bits/stdc++.h>

#define FASTIO ios_base::sync_with_stdio(false), cin.tie(0), cout.tie(0)
#define DEBUG(x) cout << #x << ": '" << x << "'\n"
#define REP(i, a, b) for(int i=a; i<=b; i++)
#define ENDL "\n"

using namespace std;

typedef long long ll;
typedef pair<int, int> pii;
typedef vector<int> vi;
typedef vector<pii> vpii;
typedef vector<vi> vvi;      // Grafo sem pesos (lista de adjacência)
typedef vector<vpii> vvpii;  // Grafo com pesos (lista de adjacência)

const int POS_INF = 1e9;  // 1 bilhão positivo (considere +infinito para int)
const int NEG_INF = -1e9; // 1 bilhão negativo (considere -infinito para int)
const int MOD = 1e9+7;    // Número grande para aritmética modular

struct rect {
	int x0, y0, x1, y1;
} typedef Rect;

int n;
ll resp;
vector<Rect> rects;

int main () {
	FASTIO;

	cin >> n;
	rects = vector<Rect>(n, {0, 0, 0, 0});

	REP(i, 0, n-1) {
		cin >> rects[i].x0 >> rects[i].y0 >> rects[i].x1 >> rects[i].y1;
		resp += abs(rects[i].x0 - rects[i].x1) * abs(rects[i].y0 - rects[i].y1);
	}

	REP(i, 0, n-1) {
		REP(j, i+1, n-1) {
			Rect r = {0, 0, 0, 0};

			// x0 identified
			if (rects[j].x0)
				r.x1 = 0;
			// x0 identified

			// y0 identified

			// y1 identified

			cout << "Rect: <" << r.x0 << ", " << r.y0 << ">, <" << r.x1 << ", " << r.y1 << ">\n";
			
			resp -= abs(r.x0 - r.x1) * abs(r.y0 - r.y1);
		}
	}

	cout << resp << ENDL;

	return 0;
}
