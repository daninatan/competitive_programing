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

	rep(i,0,n){
		long times = 1;
		int n2;
		bool ord = true;
		cin >> n2;
		vector<int> v;
		rep(j, 0, n2){
			int num;
			cin >> num;
			v.pb(num);
		}
		while(times * 2 <= n2){
			rep(j,1,n2 + 1){
				if(j * 2 <= n2){
					if(v.at(j - 1) > v.at(2*j - 1)){
						int temp = v.at(2*j - 1);
						v.at(j*2 - 1) = v.at(j - 1);
						v.at(j - 1) = temp;
					}
				}
			}
			times*=2;
		}

		rep(j,1,n2){
			if(v.at(j) < v.at(j-1)){
				ord = false;
			}
		}
		if(ord){
			cout << "YES\n";
		}else{
			cout << "NO\n";
		}
	}

	return 0;
}
