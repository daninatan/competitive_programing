#include <bits/stdc++.h>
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

bool isPalindrome(string s){
	bool ok = true;
	int size = s.size();
	int a = 0, b = size - 1;
	while(a < b){
		if(s[a] != s[b]){
			ok = false;
			break;
		}
		a++;
		b--;
	}
	return ok;
}

int check_comb(vector<vector<int>> matrix, vector<string> s){
	string formedString = "";
	for(int i = 0; i < matrix.size(); i++){
		for(int j = 0; j < matrix[i].size(); j++){
			if(matrix[i][j] == 1){
				formedString += s[i][j];
			}
		}
	}
	if(isPalindrome(formedString)){
		return 1;
	}else{
		return 0;
	}
}

vector<vector<int>> create_matrix(int y, int x, int y1, int y2, int x1, int x2){
	vector<vector<int>> v(y, vector<int>(x, 0));
	for(int i = 0; i < y; i++){
		for(int j = 0; j < x; j++){
			if((y1 <= i && i <= y2) && (x1 <= j && j <= x2)){
				v[i][j] = 1;
			}
		}
	}
	return v;
}

int check_number(vector<string> s){
	int n = 0, x = 1, y = 1;
	int sizeY = s.size(), sizeX = s[0].length();
	while(x <= sizeX && y <= sizeY){
		vector<vector<int>> v;
		for(int i = 0; i < sizeY; i++){
			for(int j = 0; j < sizeX; j++){
				if(i + y - 1 < sizeY && j + x - 1 < sizeX){
					v = create_matrix(sizeY, sizeX, i, i + y - 1, j, j + x - 1);
					n += check_comb(v, s);
				}
			}
		}
		if(x + 1 <= sizeX){
			x++;
		}else{
			x = 1;
			y++;
		}
	}

	return n;
}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);

	int a, b;
	vector<string> v;

	cin >> a >> b;

	rep(i, 0, a){
		string s;
		cin >> s;
		v.pb(s);
	}

	int n = check_number(v);
	cout << n << endl;

	return 0;
}
