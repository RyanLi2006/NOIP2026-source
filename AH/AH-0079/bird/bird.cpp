#include<bits/stdc++.h>
#define int long long
#define For(i,j,k) for(int i=(j);i<=(k);i++)
using namespace std;

inline int read(){
	int f=1,ans=0;
	char c=getchar_unlocked();
	while(c<48||c>57){
		if(c=='-') f=-1;
		c=getchar_unlocked();
	}
	while(c>=48&&c<=57){
		ans=ans*10+c-48;
		c=getchar_unlocked();
	}
	return ans*f;
}

const int M=5010,mod=1e9+7,N=1000010;
int power(int a,int b){
	int ans=1;a%=mod;
	for(;b;b>>=1){
		if(b&1) ans=ans*a%mod;
		a=a*a%mod;
	}
	return ans;
}

int n,q,T,cid,a[M],pp;
int p[M],ans,tot,b[M];
struct op{
	int l,r,x;
}c[M];
bool v[N],used[M];
int H(){
	int ans=0;
	For(i,1,n){
		ans=ans*10+b[i];
	}
	return ans;
}
void check(){
	int t=H();
	v[t]=1;
}
void dfs(int k){
	if(k==tot+1){
		return;
	}
	int d[7];
	For(i,1,n) d[i]=b[i];
	For(i,1,tot){
		if(used[i]) continue;
		For(j,c[i].l,c[i].r) b[j]=c[i].x;
		used[i]=1;
		check();
		dfs(k+1);
		For(j,1,n) b[j]=d[j];
		used[i]=0;
	}
}
void init(){
	memset(c,0,sizeof(c));
	tot=0;ans=0;
	memset(v,0,sizeof(v));
}
signed main(){
	//~ double st=clock();
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cid=read();T=read();
	p[0]=1;
	while(T--){
		init();
		n=read();pp=read();
		For(i,1,n*n) p[i]=p[i-1]*pp%mod;
		For(i,1,n) b[i]=a[i]=read();
		For(l,1,n){
			For(r,l,n){
				For(x,l,r) c[++tot]={l,r,x};
			}
		}
		check();
		dfs(1);
		int mx=power(10,n);
		For(i,0,mx-1) {
			if(!v[i]) continue;
			int S=0,tmp=i;
			while(tmp){
				S+=tmp%10;tmp/=10;
			}
			ans+=p[S];ans%=mod;
		}
		printf("%lld\n",ans);
	}
	//~ double ed=clock();
	//~ cerr<<ed-st<<"ms";
	return 0;
}
//What a big surprise!!!!!
//A surprise that forced me to be AFO...or AFOed......
