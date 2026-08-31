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

	multiset<int> baralho;
	rep(i,1,10){
		rep(j,0,4){
			baralho.insert(i);
		}
	}
	rep(i,0,16){
		baralho.insert(10);
	}

	int n;
	cin >> n;
	
	int x, joao;
	cin >> x;
	if(x > 10) x = 10;
	joao = x;
	auto it = baralho.find(x);
	baralho.erase(it);
	cin >> x;
	if(x > 10) x = 10;
	joao += x;
	it = baralho.find(x);
	baralho.erase(it);

	int y, maria;
	cin >> y;
	if(y > 10) y = 10;
	maria = y;
	it = baralho.find(y);
	baralho.erase(it);
	cin >> y;
	if(y > 10) y = 10;
	maria += y;
	it = baralho.find(y);
	baralho.erase(it);

	rep(i,0,n){
		int card;
		cin >> card;
		if(card > 10) card = 10;

		joao += card;
		maria += card;

		it = baralho.find(card);
		baralho.erase(it);
	}

	if(maria >= joao){
		int target = 23 - maria;
		if(baralho.count(target)){
			cout << target << endl;
		} else{
			cout << "-1\n";
		}
	} else{
		int target = 24 - joao;
		while(target <= 10 && !baralho.count(target)){
			target++;
		}
		if(!baralho.count(target) || maria + target > 23){
			cout << "-1\n";
		} else cout << target << endl;
	}
	return 0;
}
