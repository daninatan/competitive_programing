#include <bits/stdc++.h>

using namespace std;

using ll = long long;
using ld = long double;
using pii = pair<int, int>;
using pll = pair<ll, ll>;
using vi = vector<int>;

#define pb push_back
#define eb emplace_back
#define fi first
#define se second
#define all(x) begin (x), end(x)
#define sz(x) (int) (x).size()
#define rep(i,a,b) for (int i = (a); i < (b); i++)

mt19937 rng(random_device{}());

int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);

	int n, c;
	cin >> n >> c;

	vector<string> tab(n);

	rep(i, 0, n){
		cin >> tab[i];
	}

	sort(all(tab));
	vector <string> iguais;
	bool ver = true;
	int maior = 0;

	rep(i, 0, n){
		rep(j, 0, n){
			if(i == j) continue;
			rep(k, 0, c){
				if(tab[i][k] != '*' && tab[j][k] != '*' && tab[i][k] != tab[j][k]){
					ver = false;
				}		
			}

			if(ver){
				iguais.pb(tab[i]);
				iguais.pb(tab[j]);
			} 
		}
		ver = true;
		maior = max(maior, (int)iguais.size());
		iguais.clear();
	}

	cout << maior << "\n";

	return 0;
}
