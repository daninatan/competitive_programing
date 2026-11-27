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

	ll n, dif;
	cin >> n >> dif;

	vector<ll> v(n);

	for(ll i = 0; i < n; i++){
		cin >> v[i];
	}

	sort(v.begin(), v.end());

	ll first = 0, last = 0, groups = 1;

	while(last < n){
		if(v[last] - v[first] <= dif){
			last++;
			continue;
		}else{
			groups++;
			first = last;
			last++;
		}
	}

	cout << groups << endl;

	return 0;
}
