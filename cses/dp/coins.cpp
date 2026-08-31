#include <bits/stdc++.h>
#include <climits>
#include <cmath>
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

ll solve(ll sum, vector<ll> &coins, vector<ll> &solved, vector<ll> &hasSolve){
	if(sum < 0) return LLONG_MAX-1;
	if(sum == 0) return 0;
	if(hasSolve[sum] == 1) return solved[sum];
	ll best = LLONG_MAX-1;
	for(auto c : coins){
		best = min(best, solve(sum - c, coins, solved, hasSolve) + 1);
	}
	hasSolve[sum] = 1;
	solved[sum] = best;
	return best;
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);

	ll n, sum;
	
	cin >> n >> sum;

	vector<ll> coins;
	vector<ll> solved(sum+1);
	vector<ll> hasSolve(sum+1, 0);
	hasSolve[0] = 1;
	solved[0] = 0;	

	for(ll i = 0; i < n; i++){
		ll num;
		cin >> num;
		coins.pb(num);
	}
	
	ll result = solve(sum, coins, solved, hasSolve);
	if(result != LLONG_MAX - 1){
		cout << result << endl;
	}else{
		cout << -1 << endl;
	}

	return 0;
}
