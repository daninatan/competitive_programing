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

	ll n;
	cin >> n;
	rep(i,0,n){
		string a, b;
		cin >> a >> b;

		ll sizeA = a.size();
		ll sizeB = b.size();

		vector<char> ca;
		vector<char> cb;

		rep(j, 0, sizeA){
			if(a[j] == ')'){
				if(ca.size() >= 3){
					int n = ca.size();
					if(ca[n-1] == 'x' && ca[n-2] == 'x' && ca[n-3] == '('){
						ca.pop_back();
						ca.pop_back();
						ca.pop_back();
						ca.push_back('x');
						ca.push_back('x');
						continue;
					}else{
						ca.pb(')');
						continue;
					}
				}
			}
			ca.pb(a[j]);
		}

		rep(j, 0, sizeB){
			if(b[j] == ')'){
				if(cb.size() >= 3){
					int n = cb.size();
					if(cb[n-1] == 'x' && cb[n-2] == 'x' && cb[n-3] == '('){
						cb.pop_back();
						cb.pop_back();
						cb.pop_back();
						cb.push_back('x');
						cb.push_back('x');
						continue;
					}else {
						cb.pb(')');
						continue;
					}
				}
			}
			cb.pb(b[j]);
		}

		if(ca == cb){
			cout << "Yes" << endl;
		}else{
			cout << "No" << endl;
		}
	}

	return 0;
}
