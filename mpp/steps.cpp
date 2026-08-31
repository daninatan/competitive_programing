#include <bits/stdc++.h>
#include <cmath>
#include <unordered_set>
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



struct Sieve {
	vi primes, spf;
	Sieve(int n): spf(n) {
		rep (i, 2, n) {
			if (!spf[i]) {
				spf[i] = i;
				primes.push_back(i);
			}
			for (int j: primes) {
				if (j * i >= n) break;
				spf[i * j] = j;
				if (j == spf[i]) break;
			}
		}
	}
};

Sieve crivo(1'000'001);

vector<ll> getPrimeDivs(ll n) {
  vector<ll> divs;
  ll prime = -1;
  while (n > 1) {
    if (crivo.spf[n] != prime) {
      prime = crivo.spf[n];
      divs.push_back(prime);
    }
    n /= prime;
  }
  return divs;
}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);

	ll n;
	cin >> n;

	unordered_map<ll, ll> numbers;
	unordered_set<ll> values;
	multiset<ll> max_values;

	for(ll i = 0; i < n; i++){
		ll step;
		cin >> step;

		vector<ll> divs = getPrimeDivs(step);

		ll max_value = 0;

		if(values.count(step)){

			values.erase(step);
			for(ll d : divs){
				if(numbers.count(d)){
					max_values.erase(max_values.find(numbers[d]));
					max_values.insert(numbers[d] - 1);
					numbers[d]--;
				}
			}
		}else{
			values.insert(step);
			for(ll d : divs){
				if(numbers.count(d)){
					max_values.erase(max_values.find(numbers[d]));
					max_values.insert(numbers[d] + 1);
					numbers[d]++;
				}else{
					max_values.insert(1);
					numbers[d] = 1;
				}
			}
		}
	
		cout << *max_values.rbegin() << endl;
	}

	return 0;
}