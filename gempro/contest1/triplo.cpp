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

	int n;
	cin >> n;

	rep(i, 0, n){
		int size, lastNum = 0, times = 1, toPrint = -1;
		cin >> size;

		vector<int> v;

		rep(i, 0, size){
			int num_read;
			cin >> num_read;
			v.push_back(num_read);
		}

		sort(v.begin(), v.end());

		rep(i, 0, size){
			if(v.at(i) == lastNum){
				times++;
			}else{
				times = 1;
				lastNum = v.at(i);
			}
			if(times == 3){
				toPrint = lastNum;
			}
		}
		cout << toPrint << "\n";
	}

	return 0;
}
