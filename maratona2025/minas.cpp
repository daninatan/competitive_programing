	#include <bits/stdc++.h>
	#include <climits>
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

	ll findMin(vector<ll> v, ll min, ll k){

		ll val = k;
		bool ok = false;
		for(int i = v.size() - 1; i >=0; i--){
			if(v[i] < min){
				ok = true;
			}
			if(ok && val > 0){
				v[i] += val;
				val--;
			}
		}

		ll minOp = LLONG_MAX;
		for(int i = 0; i < v.size(); i++){
			if(v[i] < minOp){
				minOp = v[i];
			}
		}

		return minOp;
	}

	int main(){
		ios::sync_with_stdio(false);
		cin.tie(0);

		ll n, k, max = LLONG_MAX;
		cin >> n >> k;
		vector<ll> v;
		
		rep(i, 0, n){
			ll num;
			cin >> num;
			v.pb(num);
		}

		ll l = 0, r = max, mid = 0;
		while(r - l > 1){
			mid = l + (r - l) / 2;
			ll minOp = findMin(v, mid, k);
			if(minOp < mid){
				r = mid;
			}else if(minOp >= mid){
				l = mid;
			}
		}

		cout << l << endl;

		return 0;
	}
