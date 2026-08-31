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

	ll m, n, k;
	vector<ll> applicants;
	vector<ll> apartments;

	cin	>> m >> n >> k;

	for(ll i = 0; i < m; i++){
		ll applicant;
		cin >> applicant;
		applicants.pb(applicant);
	}

	for(ll i = 0; i < n; i++){
		ll apartment;
		cin >> apartment;
		apartments.pb(apartment);
	}

	sort(applicants.begin(), applicants.end());
	sort(apartments.begin(), apartments.end());

	ll i = 0, j = 0, num = 0;

	while(i < m && j < n){
		if(applicants[i] < apartments[j] - k){
			i++;
		}else if(applicants[i] > apartments[j] + k){
			j++;	
		}
		else if(applicants[i] >= apartments[j] - k && applicants[i] <= apartments[j] + k){
			num++;
			i++;
			j++;
		}
	}

	cout << num << endl;

	return 0;
}
