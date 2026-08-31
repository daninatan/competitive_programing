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

bool alreadySolved(vector<char>solved, char a){
	ll n = solved.size();
	rep(i,0,n){
		if(solved[i] == a){
			return true;
		}
	}
	return false;
}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);

	ll n;
	cin >> n;
	

	rep(i,0,n){
		ll baloons = 0;
		vector<char> solved;
		ll numProblems;
		cin >> numProblems;
		rep(j,0,numProblems){
			char a;
			cin >> a;
			bool s = alreadySolved(solved, a);
			if(!s){
				baloons+=2;
				solved.pb(a);
			}else{
				baloons++;
			}
		}
		cout << baloons << endl;
	}

	return 0;
}
