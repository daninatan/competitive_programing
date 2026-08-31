#include <bits/stdc++.h>
#include <queue>
#include <stack>
#include <utility>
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


bool checkSolution(vector<stack<int>> &stacks) {
    for (int i = 0; i < (int)stacks.size(); i++) {
        stack<int> s = stacks[i];
        while (!s.empty()) {
            if (s.top() != i + 1) {
                return false;
            }
            s.pop();
        }
    }
    return true;
}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);

	int n;
	cin >> n;

	vector<stack<int>> stacks(n);
	set<vector<stack<int>>> states;
	queue<vector<stack<int>>> cases_queue;

	rep(i, 0, n){
		int stack_size;
		cin >> stack_size;
		rep(j, 0, stack_size){
			int book;
			cin >> book;
			stacks[i].push(book);
		}
	}

	states.insert(stacks);
	cases_queue.push(stacks);
	bool ok = false;

	if(checkSolution(cases_queue.front())){
		ok = true;
	}

	while(!cases_queue.empty() && ok == false){

		vector<stack<int>> queue_stacks;
		queue_stacks = cases_queue.front();
		cases_queue.pop();

		for(int i = 0; i < n; i++){
			for(int j = 0; j < n; j++){
				if(i != j){
					if(!queue_stacks[i].empty()){
						queue_stacks[j].push(queue_stacks[i].top());
						queue_stacks[i].pop();

						if(checkSolution(queue_stacks)){
							ok = true;
							break;
						}

						if(!states.count(queue_stacks)){
							states.insert(queue_stacks);
							cases_queue.push(queue_stacks);
						}

						queue_stacks[i].push(queue_stacks[j].top());
						queue_stacks[j].pop();
					}else{
						continue;
					}
				}
			}
		}
	}

	if(ok){
		cout << "S" << endl;
	}else{
		cout << "N" << endl;
	}

	return 0;
}
