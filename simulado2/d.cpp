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

int func(int xDest, int x, int max, int op){
	if(x == xDest) return op;
	else if(op > 20) return op;
	else{
		int op1 = func(xDest, (max + x)/2, max, op + 1);
		int op2 = func(xDest, (x / 2), max, op + 1);
		op = min(op1, op2);
		return op;
	}
}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);

	int n, x, y;
	cin >> n >> x >> y;

	int limite = pow(2,n);
	int inicio = pow(2, n-1);
	int op = func(x, inicio, limite, 0);
	cout << op << endl;


	return 0;
}
