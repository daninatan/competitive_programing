#include <bits/stdc++.h>
#include <map>
#include <utility>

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

	ll n, k, sum = 0;
	cin >> n >> k;

	map<ll, ll> m;

	for(ll i = 0; i < n; i++){
		ll number;
		cin >> number;
		sum += number;
		if(m.count(number)){
			ll new_value = m[number] + number;
			m.insert_or_assign(number, new_value);
		}else{
			m.insert(make_pair(number, number));
		}
		
	}

	for(ll i = 0; i < k; i++){
		auto biggest = std::max_element(m.begin(), m.end(),
        [](const auto& a, const auto& b) {
            return a.second < b.second;
        });
		sum -= biggest->second;
		m.erase(biggest->first);
	}

	cout << sum << endl;

	return 0;
}
