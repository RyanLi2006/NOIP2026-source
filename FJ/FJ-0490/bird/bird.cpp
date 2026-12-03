#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5e3+7;
const int mod=1e9+7;
void in1(int &k){
	k=0;
	int f=1;
	char c=getchar();
	while(!(c>='0'&&c<='9')&&c!='-') c=getchar();
	if(c=='-') f=-1,c=getchar();
	while(c>='0'&&c<='9') k=k*10+c-'0',c=getchar();
	return;
}
ll qpow(ll x,ll p){
	ll ans=1,d=p;
	while(x){
		if(x&1) ans*=d,ans%=mod;
		d*=d;
		d%=mod;
		x>>=1;
	}
	return ans;
}
int c,t,p,n;
int a[N],b[N],ch[N],g[N],tt[N];
ll ans;
void dfs(int x){
	if(x>3){
		int k=0,nn=0;
		for(int i=1;i<=n;i++) k+=b[i],nn+=b[i]*qpow(i-1,n);
		if(g[nn]==0) ans+=qpow(p,k);
		g[nn]=1;
		return;
	}
	for(int i=1;i<=3;i++){
		if(!ch[i]){
			ch[i]=1;
			for(int l=1;l<=i;l++) for(int r=i;r<=n;r++){
				for(int j=l;j<=r;j++){
					tt[j]=b[j];
					b[j]=i;
				}
				dfs(x+1);
				if(x<=2)dfs(4);
				for(int j=l;j<=r;j++){
					b[j]=tt[j];
				}
			}
			ch[i]=0;
		}
	}
} 
void solve(){
	memset(g,0,sizeof(g));
	in1(n);in1(p);
	ans=0;
	for(int i=1;i<=n;i++) in1(a[i]),b[i]=a[i];
	dfs(1);
	printf("%lld\n",ans);
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	in1(c);in1(t);
	while(t--) solve();
	return 0;
} 
