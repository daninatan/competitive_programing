#include <algorithm>
#include <bits/stdc++.h>
#include <climits>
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

	ll movies;
	cin >> movies;

	vector<ll> start;
	vector<ll> end;

	for(ll i = 0; i < movies; i++){
		ll timeStart, timeEnd;
		cin >> timeStart >> timeEnd;
		start.pb(timeStart);
		end.pb(timeEnd);
	}

	sort(start.begin(), start.end());
	sort(end.begin(), end.end());

	ll indexStart = 0, indexEnd = 0, onMovies = 0;
	ll maxNum = 0;

	while(indexStart < movies && indexEnd < movies){
		//cout << start[indexStart] << " " << end[indexEnd] << " " << onMovies << endl;
		if(start[indexStart] < end[indexEnd]){
			onMovies++;
			indexStart++;
		}else if(start[indexStart] > end[indexEnd]){
			onMovies--;
			indexEnd++;
		}else{
			indexStart++;
			indexEnd++;
		}

		if(onMovies > maxNum){
			maxNum = onMovies;
		}
	}

	cout << movies - maxNum + 1 << endl;

	return 0;
}
