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

ll getIndex(vector<ll> numbers, ll n){
	ll size = numbers.size();
	rep(i,0,size){
		if(numbers[i] == n){
			return i;
		}
	}
	return 0;
}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);

	ll n;
	cin >> n;
	
	rep(i,0,n){
		vector<ll> numbers;
		ll quant;
		cin >> quant;
		rep(j,0,quant){
			ll num;
			cin >> num;
			numbers.pb(num);
		}
		vector<ll> numbers2 = numbers;
		sort(numbers2.begin(), numbers2.end());

		if(numbers2[0] == numbers2[1]){
			ll num = getIndex(numbers, numbers2[numbers.size() - 1]) + 1;
			cout << num << endl;
		}else {
			ll num = getIndex(numbers, numbers2[0]) + 1;
			cout << num << endl;
		}
	}

	return 0;
}
