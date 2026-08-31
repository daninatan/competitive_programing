#include <bits/stdc++.h>
#include <string>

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

	string s;
	cin >> s;

	ll num = stoi(s), op = 0;

	while(num > 0){
		op++;
		ll biggest = 0;
		for(auto c : s){
			if(c - '0' > biggest){
				biggest = c - '0';
			}
		}
		num -= biggest;
		s = to_string(num);
	}

	cout << op << endl;

	return 0;
}
