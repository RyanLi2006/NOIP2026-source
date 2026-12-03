#include<bits/stdc++.h>
#define int long long
#define pb push_back
using namespace std;
const int N=5005,mod=1e9+7;
int c,t,n,p,sum;
int a[N],b[N];
int read(){
	int x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-')f=-1;
		ch=getchar(); 
	}
	while(ch>='0'&&ch<='9'){
		x=(x<<3)+(x<<1)+(ch^48);
		ch=getchar();
	}
	return x*f;
}
char xdsdg[65];
void write(int x){
	int tot=0;
	if(x<0){
		putchar('-');x=-x;
	}
	if(x==0){
		putchar('0');return;
	}
	while(x){
		xdsdg[++tot]=((x%10)^48);
		x/=10;
	}
	for(int i=tot;i;i--){
		putchar(xdsdg[i]); 
	}
}
vector<int> q[N];
int in[N];
queue<int> e;
int qpow(int bas,int mi){
	int ans=1;
	while(mi){
		if(mi&1)ans=ans*bas%mod;
		bas=bas*bas%mod;
		mi>>=1;
	}
	return ans;
}
void check(){
//	for(int i=1;i<=n;i++)cout<<"*"<<b[i]<<" ";
//	cout<<'\n';
	while(!e.empty())e.pop();
	for(int i=0;i<=n;i++)in[i]=0,q[i].clear();
	for(int i=1;i<=n;i++){
		if(b[i]!=i){
			in[b[i]]++;
			q[i].pb(b[i]);	
		}
		
	}
	for(int i=0;i<=n;i++){
		if(!in[i]){
			e.push(i);
		}
	}
	while(!e.empty()){
		int now=e.front();e.pop();
		for(int v:q[now]){
			in[v]--;
			if(in[v]==0)e.push(v);
		}
	}
	bool f=0;
	for(int i=0;i<=n;i++)if(in[i])f=1;
	if(!f){
		int ans=0;
		for(int i=1;i<=n;i++){
			ans+=b[i];
			ans%=mod;
		}
//		cout<<"&"<<qpow(p,ans)<<'\n';
		sum+=qpow(p,ans);
		sum%=mod;
	}
}

void dfs(int x){
	if(x==n+1){
		check();return;
	}
	int be=(a[x]==0?0:1);
	for(int i=be;i<=n;i++){
		b[x]=i;
		dfs(x+1);
		
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	c=read();t=read();
	while(t--){
		sum=0;
		n=read();p=read();
		for(int i=1;i<=n;i++){
			a[i]=read();
		}
		dfs(1);
		cout<<sum<<'\n';
	}
	return 0;
} 
