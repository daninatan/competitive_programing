#include <bits/stdc++.h>
#include <queue>
#include <stack>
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

bool checkSolved(stack<int> s, int n){
	if(s.empty() || s.size() < n)return false;
	int lastElement = s.top();
	s.pop();
	int element;
	while(!s.empty()){
		element = s.top();
		s.pop();
		if(element < lastElement) return false;
		lastElement = element;
	}
	return true;
}

vector<int> hanoi(int n, queue<vector<stack<int>>> q, queue<vector<int>> paths){
	while(!q.empty()){
		if(checkSolved(q.front()[2], n)) break;
		vector<stack<int>> state = q.front();
		q.pop();
		vector<int> path = paths.front();
		paths.pop();
		for(int i = 0; i < 3; i++){
			for(int j = 0; j < 3; j++){
				if(i != j){ 
					if(!state[i].empty() && (state[j].empty() || !state[j].empty() && state[i].top() < state[j].top())){
						//cout << i << " " << state[i].top() << " " << j << endl;
						vector<stack<int>> newState = state;
						vector<int> newPath = path;
						newState[j].push(newState[i].top());
						newState[i].pop();
						newPath.pb(i);
						newPath.pb(j);
						queue<vector<stack<int>>> qCopy = q;
						bool canAdd = true;
						while(!qCopy.empty()){
							vector<stack<int>> vCopy = qCopy.front();
							qCopy.pop();
							if(vCopy[0] == newState[0] && vCopy[1] == newState[1] && vCopy[2] == newState[2]){
								canAdd = false;
							}
						}
						if(canAdd){
							q.push(newState);
							paths.push(newPath);
						}
						
					}
				}
			}
		}
	}
	return paths.front();
}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);

	int n;
	cin >> n;
	stack<int> s1;
	stack<int> s2;
	stack<int> s3;
	vector<stack<int>> v;
	v.pb(s1);
	v.pb(s2);
	v.pb(s3);

	for(int i = n; i >= 1; i--)v[0].push(i);

	queue<vector<stack<int>>> q;
	queue<vector<int>> paths;
	q.push(v);

	vector<int> pathInit;
	paths.push(pathInit);

	vector<int> path = hanoi(n, q, paths);

	cout << path.size()/2 << endl;
	for(int i = 0; i < path.size(); i+=2){
		cout << path[i] + 1 << " " << path[i + 1] + 1 << endl;
	}
	return 0;
}
