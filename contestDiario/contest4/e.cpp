#include <bits/stdc++.h>
#include <filesystem>
#include <set>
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

	ll n;
	cin >> n;

	vector<ll> v;

	for(ll i = 0; i < n; i++){
		ll num;
		cin >> num;
		v.pb(num);
	}

	ll first = 0, second = 1, max = 1, actual = 1;

	multiset<ll> m;
	m.insert(v[0]);

	while(second < n){
		//cout << first << "  " << second << endl;
		if(m.find(v[second]) != m.end()){
			m.erase(m.find(v[first]));
			first++;
			actual--;
		}else{
			m.insert(v[second]);
			second++;
			actual++;
		}
		if(actual > max)max = actual;
	}

	cout << max << endl;

	return 0;
}
