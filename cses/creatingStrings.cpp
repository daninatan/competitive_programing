#include <bits/stdc++.h>
#include <unordered_map>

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

int fact(int n){
	int factorial = 1;
	for(int i = 1; i <= n; i++){
		factorial*=i;
	}
	return factorial;
}

void allCombinations(string s, unordered_map<char, int> m, set<string> *us, int stringSize){
	if (s.size() == stringSize) {
        us->insert(s);
        return;
    }

	for(auto c : m){
		if(c.second == 0) continue;
		string newS = s;
		newS += c.first;
		unordered_map<char, int> newM = m;
		newM[c.first] --;
		allCombinations(newS, newM, us, stringSize);
	}
}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);

	string s;
	cin >> s;

	unordered_map<char, int> m;

	for(auto c : s){
		if(m.find(c) != m.end()){
			m[c]++;
		}else{
			m[c] = 1;
		}
	}

	int k = fact(s.length());
	for(auto c : m){
		k/= fact(c.second);
	}

	cout << k << endl;

	set<string> us;

	int stringSize = s.length();
	allCombinations("", m, &us, stringSize);

	for(auto c : us){
		cout << c << endl;
	}

	return 0;
}
