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

	vector<string> s;
	s.pb("0");
	s.pb("1");
	
	for(int i = 1; i < n; i++){
		vector<string> newV;
		for(int j = 0; j < s.size(); j++){
			string newS = "0";
			newS += s[j];
			newV.pb(newS);
		}
		for(int j = s.size() - 1; j >= 0; j--){
			string newS = "1";
			newS += s[j];
			newV.pb(newS);
		}
		s = newV;
	}

	for(int i = 0; i < s.size(); i++){
		cout << s[i] << endl;
	}

	return 0;
}
