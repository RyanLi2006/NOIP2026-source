#include <bits/stdc++.h>
using namespace std;
string question = "bird";
ifstream fin(question + ".in");
ofstream fout(question + ".out");
using ull = unsigned long long;
using ll = long long;
int test;
ull ans;
set<vector<ull>> check;
vector<vector<ull>> pass;
const ull MODN = 1e9+7;

ull qp(ull n,ull p){
	ull re = 1;
	while(p){
		if(p % 2 == 1)re = (re * n) % MODN;
		n = n * n % MODN;
		p /= 2;
	}
	return re;
}
void dfs(vector<ull> &a,const ull&ai,const ull&p){
	//cout<<"a:";for(auto&i:a)cout<<i<<' ';cout<<'\n';
	for(auto &i: pass)if(a == i)return;
	pass.push_back(a);
	if(check.find(a) == check.end()){
		ull s = 0;
		for(auto &i:a){
			s += i;
			//cout<<i<<' ';
		}
		check.insert(a);
		//cout<<'\n';
		ans = (ans + qp(p,s)) % MODN;
	}
	
	vector<ull> t;
	for(int i = 0;i <= ai;i++){
		for(int j = ai;j < a.size();j++){
			t = a;
			for(int l = i; l <= j;l++){
				t[l] = ai+1;
			}
			if(check.find(t) == check.end())for(int l = 0;l < a.size();l++){
				//if(l == ai)continue;
				//cout<<'!';
				//for(auto&i:t)cout<<i<<' ';cout<<'\n';
				dfs(t,l,p);
			}
		}
	}
	pass.pop_back();
}
void sovle(){
	ll n,p;
	fin>>n>>p;
	ans = 0;
	check.clear();
	vector<ull> a(n);
	for(ull &i:a)fin>>i;
	for(int i = 0;i < a.size();i++){
		pass.clear();
		dfs(a,i,p);
	}
	fout<<ans<<'\n';
}
int main(){
	int t;
	fin>>test>>t;
	for(;t;t--){
		sovle();
	}
}
