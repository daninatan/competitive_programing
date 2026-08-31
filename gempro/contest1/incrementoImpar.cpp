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
		int t;
		cin >> t;
		vector<int> v;

		bool possible = true;

		rep(j, 0, t){
			int num;
			cin >> num;
			v.push_back(num);
		}

		rep(j, 0, t){
			if((j + 2 < t) && (v.at(j) % 2 == 0) && (v.at(j + 2) % 2 != 0)){
				possible = false;
				break;
			}else if((j + 2 < t) && (v.at(j) % 2 != 0) && (v.at(j + 2) % 2 == 0)){
				possible = false;
				break;
			}
		}
		
		if(possible){
			cout << "YES\n";
		}else{
			cout << "NO\n";
		}

	}

	return 0;
}
