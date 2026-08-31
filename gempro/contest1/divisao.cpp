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

	rep(i, 0, n){
		int rating;
		cin >> rating;

		if(rating <= 1399){
			cout << "Division 4\n";
		}else if(rating >= 1400 && rating <= 1599){
			cout << "Division 3\n";
		}else if(rating >= 1600 && rating <= 1899){
			cout << "Division 2\n";
		}else{
			cout << "Division 1\n";
		}
	}

	return 0;
}
