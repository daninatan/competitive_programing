#include <bits/stdc++.h>
#include <climits>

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

	ll minPorcao = LLONG_MAX;

	for(ll i = 0; i < n; i++){
		ll a, r;
		cin >> a >> r;
		ll porcao = a/r;
		if(porcao < minPorcao){
			minPorcao = porcao;
		}
	}

	cout << minPorcao << endl;

	return 0;
}
