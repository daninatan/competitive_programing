#include <bits/stdc++.h>
#include <climits>
#include <map>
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

	string s;
	cin >> s;
	
	map<char, int> m;

	for(auto c : s){
		if(m.find(c) != m.end()){
			m[c] += 1;
		}else{
			m[c] = 1;
		}
	}

	int odd = 0;
	char oneChar = ' ';
	int oneCharNum;
	for(auto c : m){
		if(c.second % 2 != 0){
			odd++;
			oneChar = c.first;
			oneCharNum = m[c.first];
		}
	}

	if(odd > 1){
		cout << "NO SOLUTION" << endl;
		return 0;
	}

	if(oneChar != ' '){
		m.erase(oneChar);	
	}

	map<char, int> mCopy = m;
	int min = INT_MAX;
	for(auto c : mCopy){
		mCopy[c.first] = (mCopy[c.first] / 2);
		if(mCopy[c.first] < INT_MAX){
			min = mCopy[c.first];
		}
	}

	string firstHalf = "";
	for(auto c : mCopy){
		while(mCopy[c.first] > min){
			firstHalf += c.first;
			mCopy[c.first]--;
		}
	}

	for(auto c:mCopy){
		while(mCopy[c.first] > 0){
			firstHalf += c.first;
			mCopy[c.first]--;
		}
	}

	string newString = firstHalf;

	if(oneChar != ' '){
		for(int i = 0; i < oneCharNum; i++){
			newString += oneChar;
		}
	}

	for(int i = firstHalf.size() - 1; i >= 0; i--){
		newString += firstHalf[i];
	}

	cout << newString << endl;

	return 0;
}
