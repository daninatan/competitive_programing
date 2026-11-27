#include <bits/stdc++.h>
#include <vector>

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

	ll h, w, t;
	cin >> h >> w >> t;

	vector<vector<char>> v(h, (vector<char>(w)));

	for(ll i = 0; i < h; i++){
		for(ll j = 0; j < w; j++){
			cin >> v[i][j];
		}
	}

	//j = linha
	//k = coluna

	for(ll i = 0; i < t; i++){
		vector<vector<char>> newV = v;
		for(ll j = 0; j < h; j++){
			for(ll k = 0; k < w; k++){

				ll quant = 0;

				if(j - 1 >= 0){
					if(v[j - 1][k] == '1'){
						quant++;
					}
				}
				if(j + 1 < h){
					if(v[j + 1][k] == '1'){
						quant++;
					}
					
				}
				if(k - 1 >= 0){
					if(v[j][k - 1] == '1'){
						quant++;
					}
				}
				if(k + 1 < w){
					if(v[j][k + 1] == '1'){
						quant++;
					}
				}
				
				if(quant % 2 == 0){
					newV[j][k] = '0';
				}else{
					newV[j][k] = '1';
				}
			}
		}
		v = newV;
	}

	for(ll i = 0; i < h; i++){
		for(ll j = 0; j < w; j++){
			cout << v[i][j];
		}
		cout << endl;
	}

	return 0;
}
