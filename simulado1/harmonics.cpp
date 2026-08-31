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

bool isDivisible(string a, string b){
	int divisorSize = b.size();
	int divisorValue = stoi(b, nullptr, 2);
	int numeratorSize = a.size();
	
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

	ll rest = numeratorValue;

	while(second < numeratorSize){
		rest = rest % divisorValue;
		while(rest < divisorValue && second < numeratorSize){
			rest = rest << 1 | (a[second] - '0'); //quando o valor do resto nao for suficiente, 'descer' o proximo numero
												//ex: 10 / 101, mas eu posso descer um 1 na divisao
												// rest << 1 fica 100 e | a[second] - '0' faz um or pegando o valor
												//logo,  100 | 1 = 101, exatamente como se o numero tivesse descido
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
	ios::sync_with_stdio(false);
	cin.tie(0);
	string a, b;
	cin >> a >> b;

	queue<string> pos;
	pos.push(b);
	int bSize = b.length();

	//todas as possibilidades de divisores, no maximo 65536 numeros
	for(int i = 0; i < bSize; i++){
		string current;
		current = pos.front();
		if(current[i] == '*'){
			pos.pop();
			string new1 = current, new2 = current;
			new1[i] = '0';
			new2[i] = '1';
			pos.push(new1);
			pos.push(new2);
			i--;
		}
	}

	vector<string> divisorPos;
	while(!pos.empty()){
		string s = pos.front();
		divisorPos.pb(s);
		pos.pop();
	}

	pos.push(a);
	int aSize = a.length();

	//todas as possibilidades de numeradores, no maximo 65536 numeros
	for(int i = 0; i < aSize; i++){
		string current;
		current = pos.front();
		if(current[i] == '*'){
			pos.pop();
			string new1 = current, new2 = current;
			new1[i] = '0';
			new2[i] = '1';
			pos.push(new1);
			pos.push(new2);
			i--;
		}
	}

	vector<string> numeratorPos;
	while(!pos.empty()){
		string s = pos.front();
		numeratorPos.pb(s);
		pos.pop();
	}

	int numeratorNumber = numeratorPos.size();
	int divisorNumber = divisorPos.size();
	for(int i = 0; i < numeratorNumber; i++){
		for(int j = 0; j < divisorNumber; j++){
			if(isDivisible(numeratorPos[i], divisorPos[j])){
				cout << numeratorPos[i] << endl;
				return 0;
			}
		}
	}

	//talvez checar todas as possibilidades de divisao? 2^17 = 131072 combinacoes
	//nao tem como passar o numerador para decimal, 500 bits
	//checar a divisao de outra forma, talvez implementar a divisao binaria fazer a divisao por partes e checar passo a passo, até obter o resto e verificar se é 0

	return 0;
}
