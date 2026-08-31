#include <bits/stdc++.h>
#include <climits>
#include <cmath>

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
	vi passos;
	rep(i,0,n){
		int passo;
		cin >> passo;
		passos.pb(passo);
	}

	ll denominador = n * n;
	ll numerador = 0;

	for(ll i = 0; i < n; i++){
		for(ll j = 0; j < n; j++){
			ll a = i, b = j;
			while(a < n && b < n){
				if(passos[a] == passos[b]){
					numerador++;
				}else{
					break;
				}
				a++;
				b++;
			}
		}
	}

	ll mdc = __gcd(numerador, denominador);
	while(mdc != 1){
		numerador /= mdc;
		denominador /= mdc;
		mdc = __gcd(numerador, denominador);
	}
	
	cout << numerador << "/" << denominador << endl;

	return 0;
}
