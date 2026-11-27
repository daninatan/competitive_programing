#include <algorithm>
#include <bits/stdc++.h>
#include <stack>
#include <string>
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

	int stringSize = s.size();
	stack<string> stack;
	string palavra = "";

	for(int i = 0; i < stringSize; i++){
		if(s[i] == '/'){
			if(palavra == ".."){
				if(!stack.empty())stack.pop();
			}else if(palavra != "."){
				if(palavra != ""){
					stack.push(palavra);
				}
			}
			palavra = "";
		}else{
			palavra += s[i];
		}
	}

	if(palavra == ".."){
		if(!stack.empty())stack.pop();
	}else if(palavra != "" && palavra != "."){
		stack.push(palavra);
	}

	vector<string> v;
	while(!stack.empty()){
		string stackS = stack.top();
		stack.pop();
		v.pb(stackS);
	}

	reverse(v.begin(), v.end());

	cout << "/";
	for(int i = 0; i < v.size(); i++){
		cout << v[i];
		if(i < v.size() - 1){
			cout << "/";
		}
	}

	cout << endl;

	return 0;
}
