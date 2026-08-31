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

	int c, s, sum = 0;
	cin >> c >> s;
	vector<vector<int>> students(c, vector<int>(s, 0));
	rep(i,0,c){
		rep(j,0,s){
			cin >> students[i][j];
		}
	}

	rep(i,0,s){
		int biggest = 0;
		rep(j,0,c){
			if(students[j][i] > biggest){
				biggest = students[j][i];
			}
		}
		sum+=biggest;
	}

	cout << sum << "\n";

	return 0;
}
