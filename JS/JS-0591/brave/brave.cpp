#include<bits/stdc++.h>
#define N 500005
#define ll long long
#define pa pair<int,ll>
#define fi first
#define se second
using namespace std;
const ll mod=1e9+7,inf=1e18;
ll qpow(ll x,ll y){
	ll sum=1;x%=mod;
	while(y){
		if(y&1)sum=sum*x%mod;
		x=x*x%mod;y>>=1;
	}return sum;
}ll s[N],a[N],b[N],x[N];
struct node{
	int cnt;
	pa o[40];
	int ask(ll x){
		int l=1,r=cnt,ans=cnt+1;//cout<<o[r]
		while(l<=r){
			int mid=(l+r)>>1;
			if(x<o[mid].se)ans=mid,l=mid+1;
			else r=mid-1;
		}return o[ans].fi;
	}void add(pa x){
		while(cnt&&o[cnt].se<=x.se)cnt--;
		o[++cnt]=x;
	}
}e[N],e2[N],em;
int lo[N],n;
void init(){
	lo[0]=-1;e2[n+1]=e[0]=em;
	e2[n+1].add(pa{n+1,inf});
	e[0].add(pa{0,inf});
	x[0]=-inf;x[n+1]=inf;
	for(int i=1;i<=n;i++){
		s[i]=s[i-1]+a[i];
		e[i]=e[i-1];e[i].add(pa{i,a[i]+s[i]});
	}for(int i=n;i>=1;i--){
		e2[i]=e2[i+1];
		e2[i].add(pa{i,a[i]-s[i-1]});
	}
}ll ask(ll b,ll y,ll c){
	int l=lower_bound(x+1,x+n+1,y)-x,r=l-1,okr=1;
	int cnt=0;
	while(c>=0){
		if(okr){
			if(r==n)return b;
			int nr=e2[r+1].ask(b-s[r])-1;//cout<<nr<<endl;
			cnt=(nr==r?cnt+1:0);
			if(x[nr+1]-y>c)break;
			c-=x[nr+1]-y;
			b+=s[nr]-s[r];
			r=nr;y=x[r+1];
			if(nr==n)return b;
			okr^=1;
		}else{
			if(l==1)return b;
			int nl=e[l-1].ask(b+s[l-1])+1;
			cnt=(nl==l?cnt+1:0);
			if(y-x[nl-1]>c)break;
			c-=y-x[nl-1];
			b+=s[l-1]-s[nl-1];
			l=nl;y=x[l-1];
			if(l==1)return b;
			okr^=1;
		}if(cnt>=4)return b;
	}if(c<0)return b;
	if(okr){
		int ls=r+1,rs=n,ans=r;
		while(ls<=rs){
			int mid=(ls+rs)>>1;
			if(x[mid]-y<=c)ans=mid,ls=mid+1;
			else rs=mid-1;
		}return b+s[ans]-s[r];
	}else{
		int ls=1,rs=l-1,ans=l;
		while(ls<=rs){
			int mid=(ls+rs)>>1;
			if(y-x[mid]<=c)ans=mid,rs=mid-1;
			else ls=mid+1;
		}return b+s[l-1]-s[ans-1];
	}
}ll read(){
	ll x=0,f=1;//cin>>x;return x;
	char g=getchar();
	while(g<'0'||g>'9'){
		if(g=='-')f*=-1;
		g=getchar();
	}while(g>='0'&&g<='9')x=x*10+g-'0',g=getchar();
	return x*f;
}
void solve(){
	int q;
	n=read();q=read();
	for(int i=1;i<=n;i++)a[i]=read();
	for(int i=1;i<=n;i++)x[i]=read();
	init();//cout<<n<<" "<<q<<endl;
	while(q--){
		ll b,y,c;b=read();y=read();c=read();
		printf("%lld ",ask(b,y,c));

	}printf("\n");
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;c=read();t=read();
	while(t--)solve();
	return 0;
}