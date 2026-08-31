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

	ll t;
	cin >> t;
	rep(i,0,t){
		ll n, lastNumber = 0, biggest = 0, current = 0;
		cin >> n;
		rep(j,1,n+1){
			ll number;
			cin >> number;
			if(j % 2 != 0){
				lastNumber = number;
			}else{
				cout << number << " " << lastNumber << "\n\n";
				if(number != lastNumber){
					if(current > biggest){
						biggest = current;
						current = 0;
					}else{
						current = 0;
					}
				}else{
					current += 2;
				}
			}
		}
		if(current > biggest){
			biggest = current;
		}
		cout << biggest << endl;
		current = 0;
		biggest = 0;
	}

	return 0;
}
