#include<cstdio>
#include<iostream>
#include<unordered_map>
#define LL long long
#define ull unsigned long long
using namespace std;
const int N=20;
const int M=1e9+7;
int c,t,n,a[N];
LL p,ans;
unordered_map<ull,bool> mp;
LL qpow(LL a,LL k){
	LL res=1;
	while(k){
		if(k&1) res=res*a%M;
		a=a*a%M; k>>=1;
	}
	return res;
}
ull getnum(){
	ull res=0;
	for(int i=1;i<=n;i++) res=res*1009+a[i];
	return res;
}
LL getsum(){
	LL res=0;
	for(int i=1;i<=n;i++) res=(res+a[i])%M;
	return res;
}
void dfs(){
	mp[getnum()]=1;
	ans=(ans+qpow(p,getsum()))%M;
	int pre[N];
	for(int i=1;i<=n;i++) pre[i]=a[i];
	for(int l=1;l<=n;l++){
		for(int x=l;x<=n;x++){
			for(int i=l;i<x;i++) a[i]=x;
			for(int r=x;r<=n;r++){
				a[r]=x;
				if(mp[getnum()]) continue;
				dfs();
			}
			for(int i=1;i<=n;i++) a[i]=pre[i];
		}
	}
}
void solve1(){
	cin>>t;
	while(t--){
		mp.clear(); ans=0;
		cin>>n>>p;
		for(int i=1;i<=n;i++) cin>>a[i];
		dfs();
		cout<<ans<<"\n";
	}
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c;
	solve1();
	return 0;
}
