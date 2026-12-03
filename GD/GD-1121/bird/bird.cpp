#include<bits/stdc++.h>
using namespace std;
#define int long long
#define File(x) (freopen(x".in","r",stdin),freopen(x".out","w",stdout))
const int N=500+5,inf=5e18,mod=1e9+7;
inline int read(){int num=0,f=1;char ch=getchar();while(ch<'0'||ch>'9')f*=(ch=='-'?-1:1),ch=getchar();while(ch>='0'&&ch<='9')num=num*10+(ch-'0'),ch=getchar();return num*f;}
int qpow(int a,int b){
	int res=1,mul=a;
	while(b){
		if(b&1)res=res*mul%mod;
		mul=mul*mul%mod,b/=2;
	}
	return res;
}
int n,p;
int a[N],v[N],vis[N],ans;
void dfs(int pos,int sum){
	if(pos>n){
		queue<pair<int,int>>q;
		for(int i=1;i<=n;i++)
			vis[i]=0,(v[i]?vis[i]=v[i],q.push({i,v[i]}):void());
		while(!q.empty()){
			auto[l,r]=q.front();q.pop();
			for(int i=min(l,r);i<=max(l,r);i++){
				if(!vis[i]&&a[i])vis[i]=a[i],q.push({i,a[i]});
				if(l<r&&vis[i]<=l)return;
				if(l>r&&vis[i]>=l)return;
			}
		}
		return ans=(ans+qpow(p,sum))%mod,void();
	}
	int mx=0;
	for(int i=pos-1;i>=1;i--)
		if(v[i]>=pos){mx=i;break;}
	v[pos]=0;
	dfs(pos+1,sum+a[pos]);
	for(int i=mx+1;i<=n;i++)
		if(i!=a[pos])v[pos]=i,dfs(pos+1,sum+i);
}
void work(){
	n=read(),p=read(),ans=0;
	for(int i=1;i<=n;i++)
		a[i]=read();
	dfs(1,0);
	cout<<ans<<"\n";
}
void clear(){
}
signed main(){
	File("bird");
	int c_id=read(),_=read();
	while(_--)work(),clear();
	return 0;
}
/*
*/