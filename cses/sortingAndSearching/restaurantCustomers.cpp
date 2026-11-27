#include <algorithm>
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

int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);

	vector<int> timeArrive;
	vector<int> timeLeave;

	int n;
	cin >> n;
	for(int i = 0; i < n; i++){
		int a, l;
		cin >> a >> l;
		timeArrive.pb(a);
		timeLeave.pb(l);
	}

	sort(timeArrive.begin(), timeArrive.end());
	sort(timeLeave.begin(), timeLeave.end());

	int maxPeople = 0, people = 0, arriveIndex = 0, leaveIndex = 0;

	while(arriveIndex < n){
		if(timeArrive[arriveIndex] < timeLeave[leaveIndex]){
			people++;
			arriveIndex++;
		}else if(timeArrive[arriveIndex] > timeLeave[leaveIndex]){
			people--;
			leaveIndex++;
		}else{
			arriveIndex++;
			leaveIndex++;
		}
		if(people > maxPeople){
			maxPeople = people;
		}
	}

	cout << maxPeople << endl;

	return 0;
}
