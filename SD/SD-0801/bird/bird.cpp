#include<bits/stdc++.h>
#define endl '\n'
typedef long long Int;
using namespace std;
const int N=200010;
const int mod=1e9+7;
int c,T;
int n,p;
int a[N];
Int qpow(Int a,int k){
	Int res=1;
	for(;k;k>>=1,a=a*a%mod) if(k&1) res=(res*a)%mod;
	return res;
}
void sol1(){
	cin>>n>>p;
	for(int i=1;i<=n;i++) cin>>a[i];
	if(n==1) cout<<(qpow(p,a[1])+p)%mod<<endl;
	else if(n==2){
		set<pair<int ,int > > st;
		st.insert({a[1],a[2]});st.insert({1,a[2]});st.insert({1,1});
		st.insert({a[1],2});st.insert({2,2});st.insert({1,2});
		Int ans=0;
		for(auto& i:st) ans=(ans+qpow(p,i.first+i.second))%mod;
		cout<<ans<<endl;
	}
	else{
		set<pair<pair<int ,int > ,int > > st;
		st.insert({{a[1],a[2]},a[3]});st.insert({{1,a[2]},a[3]});st.insert({{a[1],2},a[3]});
		st.insert({{1,1},a[3]});st.insert({{1,2},a[3]});st.insert({{2,2},a[3]});
		st.insert({{a[1],a[2]},3});st.insert({{a[1],2},3});st.insert({{a[1],3},3});
		st.insert({{1,a[2]},3});
		st.insert({{1,1},1});st.insert({{1,1},2});st.insert({{1,1},3});
		st.insert({{1,2},1});st.insert({{1,2},2});st.insert({{1,2},3});
		st.insert({{1,3},3});st.insert({{2,2},1});st.insert({{2,2},2});
		st.insert({{2,2},3});st.insert({{2,3},3});st.insert({{3,2},2});
		st.insert({{3,2},3});st.insert({{3,3},3});
		Int ans=0;
		for(auto& i:st){
			ans=(ans+qpow(p,i.first.first+i.first.second+i.second))%mod;
		}
		cout<<ans<<endl;
	}
}
signed main(){
	cin.tie(0)->sync_with_stdio(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout); 
	cin>>c>>T;
	while(T--) sol1();
	return 0;
}
//black
//这是sale的完全体吗 
