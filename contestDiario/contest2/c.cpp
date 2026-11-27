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

	ll n, m;
	vector<ll> v;

	cin >> n >> m;

	for(int i = 0; i < n; i++){
		ll num;
		cin >> num;
		v.pb(num);
	}

	ll indexA = 0, indexB = 0, sum = 0, quant = 0;
	while(indexA < n){
		if(indexA == indexB){
			sum += v[indexA];
		}else{
			sum += v[indexB];
		}
		//cout << indexA << " " << indexB << " " << sum << endl;
		if(sum % m == 0){
			quant++;
		}
		if(indexB < n - 1){
			indexB++;
		}else{
			indexA++;
			indexB = indexA;
			sum = 0;
		}
	}

	cout << quant << endl;

	return 0;
}
