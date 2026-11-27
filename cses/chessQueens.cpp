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

bool checkPosition(vector<vector<char>> &board, int x, int y){

	//linhas e colunas
	for(int i = 0; i < 8; i++){
		for(int j = 0; j < 8; j++){
			if((i == x || j == y) && (board[i][j] == 'q')) return false;
		}
	}

	//diag1
	int initI, initJ;
	if(x >= y){
		initI = x - y;
		initJ = 0;
	}else{
		initJ = y - x;
		initI = 0;
	}
	while(initI <= 7 && initJ <= 7){
		if(board[initI][initJ] == 'q') return false;
		initI++;
		initJ++;
	}

	//diag2
	if(x + y >= 7){
		initJ = 7;
		initI = (x + y) - 7;
	}else{
		initI = 0;
		initJ = x + y;
	}

	while(initI <= 7 && initJ >= 0){
		if(board[initI][initJ] == 'q') return false;
		initI++;
		initJ--;
	}

	return true;
}

void createSolutions(vector<vector<char>> board, int linha, int &total){
	if (linha == 8) {
		total++;
		return;
	}
	for(int j = 0; j < 8; j++){
		vector<vector<char>> newBoard = board;
		if(newBoard[linha][j] == '.'){
			if(checkPosition(newBoard, linha, j)){
				newBoard[linha][j] = 'q';
				createSolutions(newBoard, linha + 1, total);
			}
		}
	}
}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);

	vector<vector<char>> board(8, vector<char>(8));

	for(int i = 0; i < 8; i++){
		for(int j = 0; j < 8; j++){
			char c;
			cin >> c;
			board[i][j] = c;
		}
	}

	int total = 0;
	createSolutions(board, 0, total);

	cout << total << endl;

	return 0;
}
