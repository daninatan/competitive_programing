#include <bits/stdc++.h>
#include <iterator>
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

bool check(vector<int> v){
	bool ok = true;
	int size = v.size();
	rep(i,0,size - 1){
		if(v[i] != 0){
			ok = false;
			break;
		}
	}
	return ok;
}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);

	int n, times = 0;
	cin >> n;
	vector<int> v;
	rep(i, 0, n+1){
		int num;
		cin >> num;
		v.pb(num);
	}
	
	while(!check(v)){ 
		times++;
		if(v[size(v) - 1] == 0){	
			for(int i = size(v) - 1; i > 0; i--){
				v[i] = v[i - 1];
			}
			v[0] = 0;
		}else{
			rep(i, 0, size(v)){
				if(v[i] == 1){
					if(i == 0){
						v.insert(v.begin(), 1);
						i++;
					}else{
						v[i - 1] += 1;
					}
				}
			}
			v[size(v) - 1] += 1;

			rep(i, 0, size(v)){
				if(v[i] == 2){
					v[i] = 0;
				}
			}
			
		}
	}
	cout << times << "\n";
	return 0;
}
