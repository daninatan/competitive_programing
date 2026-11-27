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

	ll n, m, quant = 0;

	cin >> n >> m;

	vector<ll> numbers;

	rep(i, 0, n){
		ll num;
		cin >> num;
		numbers.pb(num);
	}

	for(int i = 0; i < n; i++){
		ll newQuant = 0;
		//caso: x0y
		if(i > 0 && i < n - 1 && numbers[i] == 0 && numbers[i-1] != 0 && numbers[i+1] != 0){
			//caso: x0x
			if(numbers[i + 1] - numbers[i - 1] == 0){
				newQuant+= 3;
				if(numbers[i + 1] == m){
					newQuant--;
				}
				if(numbers[i+1] == 1){
					newQuant--;
				}
			}else if(abs(numbers[i + i] - numbers[i - 1]) == 1){
				newQuant += 2;
			}else if(abs(numbers[i + i] - numbers[i - 1]) == 2){
				newQuant+= 1;
			}
		}else if(i == 0){
			if(numbers[i + 1] != 0)
		}

		if(quant == 0){
			quant = newQuant;
		}else if(newQuant > 0){
			quant *= newQuant;
		}
	}

	cout << quant << endl;

	return 0;
}
