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

ll findMinDif(vector<ll> &v, int index, ll dif, ll sum1, ll sum2){
	if(index == v.size())return dif;
	ll dif1 = findMinDif(v, index + 1, abs(sum1 + v[index] - sum2), sum1 + v[index], sum2);
	ll dif2 = findMinDif(v, index + 1, abs(sum1 - (sum2 + v[index])), sum1, sum2 + v[index]);

	return min(dif1, dif2);
}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);

	int n;
	cin >> n;

	vector<ll> v;

	for(int i = 0; i < n; i++){
		ll num;
		cin >> num;
		v.pb(num);
	}

	ll dif = findMinDif(v, 0, 0, 0, 0);

	cout << dif << endl;

	return 0;
}
