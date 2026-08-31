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

	int n, m;

	bool different = true;
	bool all = true;

	cin >> n >> m;

	vector<int> p;

	rep(i,0,n){
		int person;
		cin >> person;
		p.pb(person);
	}

	sort(p.begin(), p.end());

	m--;	
	rep(i,1,n){
		if(p[i] != p[i-1]){
			m--;
		}
		if(p[i] == p[i-1]){
			different = false;
		}
	}

	if(m > 0){
		all = false;
	}

	if(different){
		cout << "Yes" << endl;
	}else {
		cout << "No" << endl;
	}

	if(all){
		cout << "Yes" << endl;
	}else{
		cout << "No" << endl;
	}

	return 0;
}
