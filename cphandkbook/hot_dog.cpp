#include <bits/stdc++.h>
#include <unordered_set>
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

void check(unordered_set<ll>& s, int x1, int x2){
    for(auto it = s.begin(); it != s.end(); ){
        ll mask = *it;

        bool hasX1 = mask & (1 << (x1-1));
        bool hasX2 = mask & (1 << (x2-1));

        if(hasX1 && hasX2){
            it = s.erase(it); 
        }
        else{
            ++it;
        }
    }
}

void checkPS(unordered_set<ll>& s, ll paoMask, ll salsichaMask){
    for(auto it = s.begin(); it != s.end(); ){
        ll mask = *it;

        int qtdPao = __builtin_popcountll(mask & paoMask);
        int qtdSalsicha = __builtin_popcountll(mask & salsichaMask);

        if(qtdPao != 1 || qtdSalsicha != 1)
            it = s.erase(it); // remove se NÃO tiver exatamente 1 de cada
        else
            ++it;
    }
}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);

	int n, m, p, s;

	cin >> n >> m >> p >> s;

	ll paoMask = 0;
	ll salsichaMask = 0;

	for(int i=0;i<p;i++)
    paoMask |= (1LL<<i);

	for(int i=p;i<p+s;i++)
    salsichaMask |= (1LL<<i);

	unordered_set<ll> set;

	for(int b = 0; b < (1<<n); b++){
		set.insert(b);
	}

	for(int i = 0; i < m; i++){
		int x1, x2;
		cin >> x1 >> x2;
		check(set, x1, x2);
	}

	checkPS(set, paoMask, salsichaMask);

	cout << set.size() << endl;

	return 0;
}
