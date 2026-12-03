#include<bits/stdc++.h>
#define ll long long
using namespace std;
void read(int &a){int x=0,f=1;char c=getchar();while(c>'9'||c<'0'){if(c=='-')f=-1;c=getchar();}while(c>='0'&&c<='9'){x=x*10+c-'0';c=getchar();}a=x*f;}
void read(ll &a){ll x=0,f=1;char c=getchar();while(c>'9'||c<'0'){if(c=='-')f=-1;c=getchar();}while(c>='0'&&c<='9'){x=x*10+c-'0';c=getchar();}a=x*f;}
const int mod=1e9+7;
int c,t,n,x[20],a[20];
map<int,bool>m;
ll p,ans;
ll qpow(ll x,ll y){
	y%=(mod-1);
	ll re=1;
	while(y){
		if(y&1)re=re*x%mod;
		x=x*x%mod;y>>=1;
	}
	return re;
}
int xx[20];
void check(){
	bool fl=0;
	for(int i=1;i<=n;i++){
		if(x[i]==i)fl=1;
		if(x[i]==0)continue;
		if(x[i]!=i){
			if(x[x[i]]==i||x[x[i]]==0)return;
			if(x[i]<i){
				for(int j=x[i]+1;j<i;j++){
					if(x[j]==i||x[j]==0)return;
				}
			}else{
				for(int j=i+1;j<x[i];j++){
					if(x[j]==i||x[j]==0)return;
				}
			}
		}
	}
	if(!fl)return;
	ll mark=0,summ=0;
	for(int i=1;i<=n;i++){
		xx[i]=x[i];
		if(!x[i])xx[i]=a[i];
		mark=mark*(n+2)+xx[i]+1;
		summ+=xx[i];
	}
	if(m[mark]==0){
//		for(int i=1;i<=n;i++)cout<<x[i]<<' ';cout<<endl;
//		cout<<p<<'^'<<mark<<'='<<qpow(p,summ)<<endl;
		m[mark]=1;ans=(ans+qpow(p,summ))%mod;
	}
}
void dfs(int po){
	if(po==n+1){
		check();return;
	}
	for(int i=0;i<=n;i++){
		x[po]=i;dfs(po+1);
	}
}
int main(){
//	freopen("bird.in","r",stdin);
//	freopen("bird.out","w",stdout);
	read(c);read(t);
	while(t--){
		ans=0;
		read(n);read(p);
//		if(p>mod)cout<<"?";
		for(int i=1;i<=n;i++)read(a[i]);
		dfs(1);
		cout<<ans<<'\n';
	}
	return 0;
}

