#include <algorithm>
#include <bits/stdc++.h>
#include <queue>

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

	ll n;
	cin >> n;
	stack<char> q;

	for(ll i = 0; i < n; i++){
		char c;
		cin >> c;
		if(c == '<'){
			if(!q.empty()){
				q.pop();
			}
		}else{
			q.push(c);
		}
	}

	string ans = "";
	while(!q.empty()){
		ans += q.top();
		q.pop();
	}

	reverse(ans.begin(), ans.end());
	
	if(ans == ""){
		cout << "VAZIO" << endl;
	}else{
		cout << ans << endl;
	}
	

	return 0;
}
