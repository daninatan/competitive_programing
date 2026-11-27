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

const ll MOD = 1000000007;

int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);

	ll n;
	cin >> n;

	vector<ll> v(n);

	rep(i,0,n)cin>>v[i];

	if(n == 1){
		cout << 1 << endl;
		return 0;
	}

	ll result = 0;
	ll finalResult = 1;
	ll elements = 0;
	ll inter = 0;
	bool can = false;
	bool group = false;

	ll first = 0, second = 1; 

	while(second < n){
		if(v[first] == v[second]){
			group = true;
			if(can){
				inter++;
			}
			elements++;
			can = true;
		}else{
			if(group){
				if(inter){
					result = (2 * elements) - 1;
				}else{
					result = 2 * elements;
				}

				finalResult = (finalResult * result) % MOD;
				elements = 0;
				result = 0;
				can = false;
				group = false;
				inter = 0;
			}	
		}	
		first++;
		second++;
	}

	if(group){
		if(inter){
			result = (2 * elements) - 1;
		}else{
			result = 2 * elements;
		}

		finalResult = (finalResult * result) % MOD;
		elements = 0;
		result = 0;
		can = false;
		group = false;
		inter = 0;
	}

	cout << finalResult << endl;

	return 0;
}
