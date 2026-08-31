#include <algorithm>
#include <bits/stdc++.h>
#include <climits>
#include <cmath>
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

bool check_battery(vector<int> coordinates, vector<int> heights, ll battery, ll max_trips){

	bool ok = true;
	ll first = 0;
	ll second = 0;
	ll quant_trips = 0;

	while(second < coordinates.size()){
		ll necessary_battery = (coordinates[second] - coordinates[first]) + *max_element(heights.begin() + first, heights.begin() + second); 
		cout << battery << "  " << necessary_battery << "  " << second << endl;
		if(necessary_battery > battery){
			if(second == first){
				ok = false;
				break;
			}else{
				quant_trips++;
				first++;
			}
		}else{
			second++;
		}
	}

	if(quant_trips > max_trips){
		ok = false;
	}

	return ok;
}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);

	int n, k;

	cin >> n >> k;

	vector<int> coordinates;
	vector<int> heights;

	for(int i=0; i < n; i++){
		int coordinate;
		cin >> coordinate; 
		coordinates.pb(coordinate);
	}

	for(int i = 0; i < n; i++){
		int height;
		cin >> height;
		heights.pb(height);
	}


	ll battery = LLONG_MAX - 1;
	ll l = 0, r = battery, m;

	while(r - l > 1){
		m = floor((r + l) / 2);
		//cout << r << " " << l << " " << m << endl;
		bool ok = check_battery(coordinates, heights, m, k);
		if(ok){
			r = m;
		}else{
			l = m;
		}
	}

	cout << m << endl;

	return 0;
}
