#include <algorithm>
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

	int n, cars = 1, lastCar = 0;;

	cin >> n;
	vector<int> groups;

	rep(i, 0, n){
		int children;
		cin >> children;
		groups.push_back(children);
	}

	sort(groups.begin(), groups.end());

	rep(i, 0, n){
		int children = groups.at(i);

		if(lastCar + children <= 4){
			lastCar += children;
		}else{
			lastCar = children;
			cars++;
		}
	}

	cout << cars << "\n";

	return 0;
}
