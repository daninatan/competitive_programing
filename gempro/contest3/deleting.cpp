#include <bits/stdc++.h>
#include <climits>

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

	int n;
	cin >> n;

	rep(i, 0, n){
		vector<int> A;
		vector<int> C;
		int size;
		cin >> size;

		rep(j, 0, size){
			int value;
			cin >> value;
			A.pb(value);
		}

		rep(j, 0, size){
			int value;
			cin >> value;
			C.pb(value);
		}
			
		int min = INT_MAX, index = 0, indexA = A.size() - 1;
		int total_cost = 0;

		for(int j = 0; j < size; j++){
			if(C[j] < min){
				index = j;
				min = C[j];
			}
		}

		while(A.size() > 0){
			if(index <= A.size() - 1){
				total_cost += C[index] * A[indexA];
				A.erase(A.begin() + indexA);
				indexA--;
			}else {
				min = INT_MAX;
				for(int j = 0; j <= indexA; j++){
					if(C[j] < min){
						index = j;
						min = C[j];
					}
				}	
			}
		}

		cout << total_cost << endl;

	}

	return 0;
}
