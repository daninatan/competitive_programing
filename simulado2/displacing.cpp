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

bool check(int n, int at, int i, int xc, int yc, int xd, int yd){
	if(i == at) return false;
	if(xc == xd && yc == yd) return true;
	if(check(n, at, i+1, xc/2, yc/2, xd, yd)) return true;
	if(check(n, at, i+1, xc/2, (n + yc)/2, xd, yd)) return true;
	if(check(n, at, i+1, (n + xc)/2, (n + yc)/2, xd, yd)) return true;
	if(check(n, at, i+1, (n + xc)/2, yc/2, xd, yd)) return true;
	return false;
}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);

	int n, x, y;
	cin >> n >> x >> y;

	int lo = 0, hi = 11;
	while(hi - lo > 1){
		int mid = lo + (hi - lo) / 2;
		if(check(1 << n, mid, 0, 1 << (n-1), 1 << (n-1), x, y)){
			hi = mid;
		} else lo = mid;
	}

	cout << lo << endl;
	return 0;
}
