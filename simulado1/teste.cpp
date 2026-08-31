#include <bits/stdc++.h>
#include <unistd.h>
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

bool isDivisible(string a, string b){
	int divisorSize = b.size();
	int divisorValue = stoi(b, nullptr, 2);
	int numeratorSize = a.size();
	if(numeratorSize < divisorSize){
		return false;
	}
	int first = 0, second = 1;
	string sNum(a.begin() + first, a.begin() + second);
	int numeratorValue = stoi(sNum, nullptr, 2);
	while(numeratorValue < divisorValue){
		if(second + 1 < a.size()){
			second++;
		}else{
			break;
		}
		string newS(a.begin() + first, a.begin() + second);
		sNum = newS;
		numeratorValue = stoi(sNum, nullptr, 2);
	}

	int rest = numeratorValue;

	while(second < numeratorSize){
		sleep(1);
		cout << rest << " ";
		rest = rest % divisorValue;
		cout << rest << " " << divisorValue << endl;
		while(rest < divisorValue && second < numeratorSize){
			rest = rest << 1;
			string binStr = std::bitset<16>(rest).to_string();
			cout << "string do resto em binario: " << binStr << endl;
			if(a[second] != 0){
				binStr[binStr.size() - 1] = a[second];
			}
			cout << "nova string binaria: " << binStr << endl;
			rest = stoi(binStr, nullptr, 2);
			cout << "novo resto: " << rest << endl;
			second++;
		}
	}
	
	rest = rest % divisorValue;

	if(rest == 0){
		return true;
	}else{
		return false;
	}
	
}

int main(){
    string a = "1110";
    string b = "10";
    bool divisible = isDivisible(a, b);
    cout << divisible << endl;
}