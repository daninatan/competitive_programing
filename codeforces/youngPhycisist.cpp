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

int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);

	int n, sumX = 0, sumY = 0, sumZ = 0;
	cin >> n;

	rep(i, 0, n){
		int rx, ry, rz;
		cin >> rx >> ry >> rz;
		sumX += rx;
		sumY += ry;
		sumZ += rz;
	}

	if(sumX == 0 && sumY == 0 && sumZ == 0){
		cout << "YES\n";
	}else{
		cout << "NO\n";
	}

	return 0;
}