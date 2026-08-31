#include <algorithm>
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

	int n;
	cin >> n;
	vi a(n), pref(n), count(101);
	rep(i,0,n){
		cin >> a[i];
		count[a[i]]++;
	}

	pref[0] = a[0];
	rep(i,1,n) pref[i] = pref[i-1] + a[i];

	if(pref[n-1] % 2){
		cout << "-1\n";
		return 0;
	}

	int target = pref[n-1] / 2;
	
	vector<multiset<int>> dp(target+1);
	vector<int> ep(target + 1);
	ep[0] = 1;
	rep(i,1,target+1){
		for(auto ai : a){
			if(i - ai >= 0 && ep[i - ai]){
				if(dp[i-ai].count(ai) == count[ai]) continue;
				dp[i] = dp[i-ai];
				dp[i].insert(ai);
				ep[i] = 1;
			}
		}
	}

	multiset<int> aux(all(a));
	for(auto ai : dp[target]){
		auto it = aux.find(ai);
		aux.erase(it);
	}

	vi A(all(dp[target]));
	vi B(all(aux));

	A.resize(1000);
	B.resize(1000);

	vi ans;
	int ana = 0, bob = 0;
	int idxA = 0, idxB = 0;
	rep(i, 0, n){
		if(ana <= bob){
			ans.pb(A[idxA]);
			ana += A[idxA];
			idxA++;
		}
		else {
			ans.pb(B[idxB]);
			bob += B[idxB];
			idxB++;
		}
	}

	if(ana != target || bob != target){
		cout << "-1\n";
		return 0;
	}

	for(auto ai : ans) cout << ai << " ";
	cout << endl;
	
	return 0;
}
