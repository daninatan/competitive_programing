#include <bits/stdc++.h>
#include <cctype>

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

	string s, new_string = "";
	cin >> s;
	int s_len = s.length();

	char vowels[6] = {'a', 'o', 'y', 'e', 'u', 'i'};

	rep(i, 0, s_len){
		bool contains = false;
		rep(j, 0, 6){
			if(tolower(s[i]) == vowels[j]){
				contains = true;
			}
		}
		if(!contains){
			new_string += '.';
			new_string += tolower(s[i]);
		}
	}

	cout << new_string << '\n';


	return 0;
}
