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

/*pii solve(int n, int i, int num, int dem){
	if(i == n) return {1, 2};
	return solve(n, i+1, )
}*/

int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);

	int n;
	cin >> n;
	
	if(n == 1){
		cout << "1\n";
		return 0;
	}

	int a = 1;
	int b = 2;

	rep(i, 1, n - 1){
		int temp = b;

		a += b;
		b = a;
		a = temp;
	}

	cout << b << "\n";

	return 0;
}
