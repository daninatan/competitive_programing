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

	int n;
	cin >> n;

	rep(i, 0, n){
		vector<int> v;
		int g1, g2, g3;
		cin >> g1 >> g2 >> g3;
		v.pb(g1);
		v.pb(g2);
		v.pb(g3);
		sort(v.begin(), v.end());

		if(v.at(2) == v.at(1) && v.at(1) > v.at(0)){
			if(v.at(0) % 2 == 0){
				cout << "YES\n";
			}else{
				cout << "NO\n";
			}
		}else if(v.at(2) > v.at(1) && v.at(1) > v.at(0)){
			if(v.at(2) == v.at(1) + v.at(0)){
				cout << "YES\n";
			}else{
				cout << "NO\n";
			}
		}else{
			if(v.at(2) % 2 == 0){
				cout << "YES\n";
			}else{
				cout << "NO\n";
			}
		}
	}

	return 0;
}
