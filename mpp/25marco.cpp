#include <algorithm>
#include <bits/stdc++.h>
#include <utility>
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

struct Segtree {
	using S = int;
	const S e = 0;
	S op(S a, S b) { return a + b; }
	vector<S> t;
	int n;
	Segtree(int N): t(2 * N, e), n(N) {}
	void set(int i, S val) {
		t[i += n] = val;
		while (i >>= 1) t[i] = op(t[i << 1], t[i << 1 | 1]);
	} // 5ffb48
	S query(int l, int r) {
		S al = e, ar = e;
		for (l += n, r += n; l < r; l >>= 1, r >>= 1) {
			if (l & 1) al = op(al, t[l++]);
			if (r & 1) ar = op(t[--r], ar);
		}
		return op(al, ar);
	} // 532d77
};

int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	ll n, d;
	cin >> n >> d;

	vector<pair<int, int>> products;
	Segtree seg(n);

	for(int i = 0; i < n; i++){
		ll x, v;
		cin >> x >> v;
		pair<int, int> par(x, v);
		products.pb(par);
	}

	sort(products.begin(), products.end());

	for(int i = 0; i < n; i++){
		seg.set(i, products[i].second);
	}

	deque<int> dqLeft, dqRight;
	vi bestLeft(n);
	vi bestRight(n);

	if(products.size() == 1){
		cout << products[0].second;
		return 0;
	}

	int maxSum = 0;
	for(int i = 1; i < n; i++){
		while(!dqLeft.empty() && products[i - 1].first - products[dqLeft.front()].first > d) dqLeft.pop_front();
		dqLeft.push_back(i - 1);
		int sum = seg.query(dqLeft.front(), dqLeft.back() + 1);
		maxSum = max(sum, maxSum);
		bestLeft[i] = maxSum;
	}

	maxSum = 0;
	for(int i = n - 1; i >= 0; i--){
		while(!dqRight.empty() && products[dqRight.back()].first - products[i].first > d) dqRight.pop_back();
		dqRight.push_front(i);
		int sum = seg.query(dqRight.front(), dqRight.back() + 1);
		maxSum = max(sum, maxSum);
		bestRight[i] = maxSum;
	}

	int maxVal = 0;
	for(int i = 0; i < n; i++){
		int sum = bestLeft[i] + bestRight[i];
		maxVal = max(sum, maxVal);
	}

	cout << maxVal << endl;

	return 0;
}
