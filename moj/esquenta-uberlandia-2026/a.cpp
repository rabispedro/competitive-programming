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

struct equipe {
	int id, problemas, penalidade;
} typedef Equipe;

int compare(Equipe a, Equipe b);

int N, p, c;
vector<Equipe> equipes;

int main () {
	FASTIO;

	cin >> N;

	REP(i, 0, N-1) {
		cin >> p >> c;
		equipes.push_back({ i+1, p, c });
	}

	sort(equipes.begin(), equipes.end(), compare);

	cout << equipes.front().id << ENDL;


	return 0;
}

int compare(Equipe a, Equipe b) {
	if (a.problemas == b.problemas) {
		if (a.penalidade == b.penalidade) {
			return a.id < b.id;
		}
		return (a.penalidade < b.penalidade);
	}
	
	return (a.problemas > b.problemas);
}