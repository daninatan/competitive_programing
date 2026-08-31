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
		int a = 0, b = 0;
		string s;
		cin >> s;
		int size = s.length();
		rep(j,0,size){
			if(s[j] == 'A'){
				a++;
			}else{
				b++;
			}
		}
		if(a > b){
			cout << "A\n";
		}else{
			cout << "B\n";
		}
	}

	return 0;
}
