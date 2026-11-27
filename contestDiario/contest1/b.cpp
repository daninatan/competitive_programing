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

bool checkEqual(vector<vector<char>> &img1, vector<vector<char>> &img2){
	if(img1.size() == img2.size() && img1[0].size() == img2[0].size()){
		for(int i = 0; i < img1.size(); i++){
			for(int j = 0; j < img1[0].size(); j++){
				if(img1[i][j] != img2[i][j]){
					return false;
				}
			}
		}
	}else{
		return false;
	}

	return true;
}

int checkRotations(vector<vector<char>> &img1, vector<vector<char>> &img2){
	vector<vector<char>> newImg = img1;
	if(checkEqual(img1, img2))return 0;
	for(int i = 1; i <= 3; i++){
		vector<vector<char>> newImg2(newImg[0].size(),vector<char>(newImg.size()));
		for(int i = 0; i < newImg.size(); i++){
			for(int j = 0; j < newImg[0].size(); j++){
				newImg2[j][newImg.size() - i - 1] = newImg[i][j];
			}
		}

		if(checkEqual(newImg2, img2)) return i;
		newImg = newImg2;
	}
	return -1;
}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);

	int h, w;
	cin >> h >> w;

	vector<vector<char>> img1(h, vector<char>(w));

	for(int i = 0; i < h; i++){
		for(int j = 0; j < w; j++){
			char c;
			cin >> c;
			img1[i][j] = c;
		}
	}

	int a, b;
	cin >> a >> b;

	vector<vector<char>> img2(a, vector<char>(b));

	for(int i = 0; i < a; i++){
		for(int j = 0; j < b; j++){
			char c;
			cin >> c;
			img2[i][j] = c;
		}
	}

	if((h != a || w != b) && (h != b || w != a)){
		cout << -1 << endl;
		return 0;
	}

	cout << checkRotations(img1, img2) << endl;

	return 0;
}
