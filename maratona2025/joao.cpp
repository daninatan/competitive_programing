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
	int task, more = 4;
	int tasks[4] = {0,0,0,0};

	rep(i,0,10){
		cin >> task;
		if(tasks[task - 1] == 0){
			tasks[task - 1]++;
			more--;
		}
	}
	
	cout << more;
	

	return 0;
}
