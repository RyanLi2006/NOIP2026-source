#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define pb push_back
#define oF(l,r,i) for(int i=l;i<=r;i++)
#define of(l,r) for(int i=l;i<=r;i++)
#define tF(n,i) for(int i=1;i<=n;i++)
#define tf(n) for(int i=1;i<=n;i++)
#define nF(i) for(int i=1;i<=n;i++)
#define nf() for(int i=1;i<=n;i++)
#define fin(x) freopen(#x".in","r",stdin)
#define fout(x) freopen(#x".out","w",stdout)
#define file(x) (fin(x),fout(x))
inline ll read(){
	short f=1;ll x=0;char c=getchar();
	while(c<48||c>57){
		if(c==45)f=-1;
		c=getchar();
	}
	while(c>=48&&c<=57){
		x=(x<<1)+(x<<3)+(c^48);
		c=getchar();
	}
	return x*f;
}
void write(ll x){
	if(x<0)putchar(45),x=~x+1;
	if(x>9)write(x/10);
	putchar(x%10|48);
}
auto File=file(bomb);
int a[400005],b[400005];
basic_string<int>G[400005];
int c=read(),T=read(),n,q;
int ans[25][13][13][1<<12];
int ANSS[1<<12];
int expd[15];
int tans;
ll E[15];
int explode_with(int x,int fa){
	int ans=0;
	basic_string<ll>dE;
	dE+=0ll;dE+=0ll;
	for(int t:G[x])if(t^fa)if(!expd[t]){
		ans=max(ans,explode_with(t,x));
		dE+=E[t];
	}
	sort(begin(dE),end(dE),greater<int>());
//	if(fa==0){for(int v:dE)cerr<<v<<' ';cerr<<'\n';}
	ans=max(ans,(int)(E[x]=min((ll)b[x],a[x]+dE[0]+dE[1])));
	return ans;
}
int explodet(int x,int fa=0){
	int ans=explode_with(x,0);
	for(int t:G[x])if(t^fa)if(!expd[t]){
		ans=min(ans,explodet(t,x));
	}
	return ans;
}
void detonate(int x){
	expd[x]=1;
	for(int t:G[x])if(!expd[t])detonate(t);
}
int solve(int S){
	if(~ANSS[S])return ANSS[S];
	nf()expd[i]=0;
	for(int i=0;i<n;i++)if(~S>>i&1)expd[i+1]=1;
	ANSS[S]=0;
//	cerr<<S<<":"<<'\n';
	nf()if(!expd[i]){
		ANSS[S]=max(ANSS[S],explodet(i));
		detonate(i);
//		cerr<<"cleared "<<i<<"\n";
	}
//	cerr<<ANSS[S]<<'\n';
	return ANSS[S];
}
int SOLVE(int A,int B,int p,int S){
//	cerr<<A<<' '<<B<<' '<<p<<' '<<S<<'\n';
	if(~ans[A][B][p][S])return ans[A][B][p][S];
	if(!A&&!B)return ans[A][B][p][S]=solve(S);
	ans[A][B][p][S]=1e9;
	if(A){
		for(int x:G[p])ans[A][B][p][S]=min(ans[A][B][p][S],SOLVE(A-1,B,x,S&(~(1<<x-1))));
	}
	if(B)for(int i=0;i<n;i++)if(~S>>i&1)ans[A][B][p][S]=min(ans[A][B][p][S],SOLVE(A,B-1,i+1,S));
	return ans[A][B][p][S];
}
signed main(){
	while(T--){
		n=read(),q=read();
		for(int s=0;s<1<<n;s++)ANSS[s]=-1;
		of(0,n+n)oF(0,n,j)oF(0,n,k)for(int s=0;s<1<<n;s++)ans[i][j][k][s]=-1;
		nf()a[i]=read(),b[i]=read();
		nf()G[i].clear();
		tf(n-1){
			int x=read(),y=read();
			G[x]+=y;G[y]+=x;
		}
		while(q--){
			int A=min((int)read(),n+n),B=min((int)read(),n);
			int ans=1e9;
//			cerr<<"----\n";
			nf()ans=min(ans,SOLVE(A,B,i,~((-1<<n)|(1<<i-1))));
			write(ans);putchar(32);
		}
		putchar(10);
	}
}
