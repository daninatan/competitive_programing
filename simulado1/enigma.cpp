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

	int n;
	cin >> n;
	vector<vi> grid(n, vi(n));
	rep(i,0,n){
		rep(j,0,n){
			cin >> grid[i][j];
		}
	}
	int upL = grid[0][0];
	int upR = grid[0][n-1];
	int loL = grid[n-1][0];
	int loR = grid[n-1][n-1];
	
	if(upL < upR && upL < loL && upL < loR){
		cout << "0\n";
	} else if(upR < upL && upR < loL && upR < loR){
		cout << "1\n";
	} else if(loL < upR && loL < upL && loL < loR){
		cout << "3\n";
	} else if(loR < upR && loR < loL && loR < upL){
		cout << "2\n";
	}
	return 0;
}
