#include <bits/stdc++.h>
using namespace std;
using ll=long long;
using ld=long double;
using ull=unsigned long long;
const ll MOD=1e9+7;
const ll N=5099;
vector<ll> a;
ll n,p;
ll limit;
void dfs(set<string> &st,string s){
	for(int x=1;x<=n;x++){
		for(int l=1;l<=n;l++){
			for(int r=1;r<=n;r++){
				if(r<l){
					continue;
				}
				string ns=s;
				for(int i=l;i<=r;i++){
					ns[i-1]=(char)(x+'0');
				}
				st.insert(ns);
			}
		}
	}
	return;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	ll c,t;
	cin>>c>>t;
	limit=4800/t;
	while(t--){
		cin>>n>>p;
		a.resize(n+1);
		string s;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			s.push_back((char)(a[i]+'0'));
		}
		set<string> st;
		auto t1=chrono::steady_clock::now();
		while(true){
			auto t2=chrono::steady_clock::now();
			double ms=chrono::duration_cast<chrono::milliseconds>(t2-t1).count();
			if(ms>limit){
				break;
			}
			if(st.size()==0){
				dfs(st,s);
			}else{
				for(auto e:st){
					dfs(st,e);
				}
			}
		}
		cout<<st.size()<<"\n"; 
	}
	return 0;
} 
