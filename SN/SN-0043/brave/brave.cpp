#include<bits/stdc++.h>
#define ll long long
#define ldb long double
#define ull unsigned long long
#define eps 1e-7
const ll mod1=1e9+7;
const ll mod2=998244353;
const int maxn=6e5+10;
const int maxm=6e5+10;
using namespace std;
typedef pair<int,int> Pii;
ll read(){
	ll x=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-')f*=-1;
		c=getchar();
	}
	while('0'<=c&&c<='9'){
		x=x*10+(c-'0');
		c=getchar();
	}
	return x*f;
}
ll c,t,n,q,a[maxn],x[maxn],sum[maxn],l[maxn],r[maxn],cntl,cntr,indl[maxn],indr[maxn];
ll solve(ll nowx,ll nowd,ll nowt,int nowr,int next,int prev){
	int lx=-1,rx=-1;
	while(1){
		if(next==n+1&&nowr==1)return nowd;
		if(prev==0&&nowr==0)return nowd;
		if(a[next]>nowd&&a[prev]>nowd)return nowd;
		if(nowt<=0)return nowd;
		if(nowr==1&&a[next]>nowd){
			nowr=0;
			nowt-=x[next]-nowx;
			nowx=x[next];
		}
		if(nowr==0&&a[prev]>nowd){
			nowr=1;
			nowt-=nowx-x[prev];
			nowx=x[prev];
		}
		if(nowt<=0)return nowd;
		if(nowr==1){
			if(lx==-1)lx=upper_bound(l+1,l+1+cntl,x[next])-l;
			if(x[indl[lx]-1]-nowx>nowt||lx==cntl+1){
				int tx=upper_bound(x+1,x+1+n,nowx+nowt)-x;
				tx--;
				return nowd+sum[tx]-sum[next-1];
			}
			nowd+=sum[indl[lx]-1]-sum[next-1];
			next=indl[lx];
			nowt-=x[next-1]-nowx;
			nowx=x[next-1];
			lx++;
		}
		if(nowr==0){
			if(rx==-1){
				rx=lower_bound(r+1,r+1+cntr,x[prev])-r;
				rx--;
			}
			if(nowx-x[indr[rx]+1]>nowt||rx==0){
				int tx=lower_bound(x+1,x+1+n,nowx-nowt)-x;
				return nowd+sum[prev]-sum[tx-1];
			}
			nowd+=sum[prev]-sum[indr[rx]];
			prev=indr[rx];
			nowt-=nowx-x[prev+1];
			nowx=x[prev+1];
			rx--;
		}
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
//	srand(time(nullptr));
	c=read();
	t=read();
	while(t--){
		n=read();
		q=read();
		cntl=cntr=0;
		for(int i=1;i<=n;i++){
			a[i]=read();
			sum[i]=sum[i-1]+a[i];
		}
		sum[n+1]=sum[n];
		for(int i=1;i<=n;i++){
			x[i]=read();
		}
		x[0]=-1e10;
		x[n+1]=1e10;
		l[0]=l[1]=r[0]=r[1]=0;
		for(int i=1;i<=n;i++){
			if(i!=1&&a[i]>2*a[i-1]){
				indl[++cntl]=i;
				l[cntl]=x[i];
				l[cntl+1]=0;
			}
			if(i!=n&&a[i]>2*a[i+1]){
				indr[++cntr]=i;
				r[cntr]=x[i];
				r[cntr+1]=0;
			}
		}
		while(q--){
			ll nowx,nowd,nowt;
			nowd=read();
			nowx=read();
			nowt=read();
			int next=upper_bound(x+1,x+1+n,nowx)-x;
			cout<<solve(nowx,nowd,nowt,1,next,next-1)<<' ';
		}
		cout<<'\n';
	}
	return 0;
}































