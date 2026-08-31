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

	ll n, sum;
	bool ok = false;
	cin >> n >> sum;
	vector<int> v;

	for(ll i = 0; i < n; i++){
		ll num;
		cin >> num;
		v.pb(num);
	}

	sort(v.begin(), v.end());
	
	ll p1 = 0, p2 = n - 1, index = 0;	
	for(ll i = 0; i < n; i++){
		if(ok){
			break;
		}
		p1 = 0;
		p2 = n - 1;
		while(p1 <= p2){
			if(p1 == i) p1++;
			if(p2 == i) p2--;
			if(v[i] + v[p1] + v[p2] < sum){
				p1++;
			}else if(v[i] + v[p1] + v[p2] > sum){
				p2--;
			}else{
				ok = true;
				index = i;
				break;
			}
		}
	}

	if(ok){
		cout << v[index] << " " << v[p1] << " " << v[p2] << endl; 
	}else{
		cout << "soma nao existe" << endl;
	}
	

	return 0;
}
