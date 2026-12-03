#include<bits/stdc++.h>
#define int long long
using namespace std;
constexpr int Maxn=5e3+5,Mod=1e9+7;
int id,T,n,p,c[Maxn],d[Maxn],Pow[Maxn];
bitset<Maxn> b;
//int Quick(int a,int b){
//	int ans=1;
//	while(b){
//		if(b&1)ans=(ans*a)%Mod;
//		a=(a*a)%Mod;
//		b>>=1;
//	}
//	return ans;
//}
int dfs(int x){
	if(x==n+1){
//		for(int i=1; i<=n; i++){
//			cout<<d[i]<<' ';
//		}
//		cout<<'\n';
		return 1;
	}
	int Max=0,ans=0;
	for(int i=1; i<x; i++){
		if(b[i]==0||d[i]>=x)Max=max(Max,i);
	}
	b[x]=1;
	for(int i=1; i<x; i++){
		if(b[i])continue;
		if(d[i]!=0&&d[i]<=Max&&d[i]!=c[x]){
			d[x]=d[i];
			ans=(ans+Pow[d[i]]*dfs(x+1)%Mod)%Mod;
		}
	}
	Max++;
	for(int i=Max; i<=n; i++){
		if(c[x]==i)continue;
		d[x]=i;
		ans=(ans+Pow[i]*dfs(x+1)%Mod)%Mod;
	}
	if(c[x]>=Max||c[x]==0&&Max==1){
		b[x]=0;
		d[x]=c[x];
		ans=(ans+Pow[c[x]]*dfs(x+1)%Mod)%Mod;
	}
	return ans;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>id>>T;
	while(T){
		T--;
		cin>>n>>p;
		Pow[0]=1;
		for(int i=1; i<=n; i++){
			Pow[i]=Pow[i-1]*p%Mod;
		}
		for(int i=1; i<=n; i++){
			cin>>c[i];
		}
		cout<<dfs(1)<<'\n';
	}
	return 0;
}
/*
longlong

Æ´°ü 
*/
