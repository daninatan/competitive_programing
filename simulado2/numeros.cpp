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
	vi a(n), b(n), c(n), prefC(n+1), sufC(n+1);

	rep(i,0,n) cin >> a[i];
	rep(i,0,n) cin >> b[i];
	rep(i,0,n) c[i] = a[i] + b[i];
	
	rep(i,1,n+1){
		prefC[i] = prefC[i-1] + c[i-1];
		sufC[i] = sufC[i-1] + c[n-i];
	}

	int k, l;
	cin >> k >> l;

	ll ans = 0;
	
	int idx = 0, maxSum = 0;
	rep(i,0,l+1){
		int v = prefC[l-i] + sufC[i];
		if(maxSum < v){
			maxSum = v;
			idx = i;
		}
	}

	ans += maxSum;
	vi remainder(a.begin() + l - idx, a.end() - idx);
	int s = remainder.size();

	vi prefA(s+1), sufA(s+1);

	rep(i,1,s+1){
		prefA[i] = prefA[i-1] + a[i-1];
		sufA[i] = sufA[i-1] + a[s-i];
	}

	maxSum = 0;
	rep(i,0,k-l){
		int v = prefA[k-l-i-1] + sufA[i];
		if(maxSum < v) maxSum = v;
	}

	ans += maxSum;

	cout << ans << endl;
	return 0;
}
