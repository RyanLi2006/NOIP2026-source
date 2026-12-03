#include<bits/stdc++.h>
using namespace std;

namespace IO{
	template<class T> T read(){
		T x=0;int f=1;char c;c=getchar();
		while(c<'0'||c>'9'){if(c=='-')f=-1;c=getchar();}
		while(c>='0'&&c<='9'){x=(x*10)+(c-'0');c=getchar();}
		return x*f;
	}
	template<class T> void write(T x){
		if(x<0){putchar('-');x=-x;}
		if(x>9)write(x/10);
		putchar((x%10)+'0');
	}
}using namespace IO;

#define ll long long
#define ull unsigned long long
#define pii pair<int,int>

const int N=1e6+10;
const int M=1e4+10;
const ll inf=1e18;
const int mod=1e9+7;

ll n,q,b,y,r,x[N];
struct node{ll val,pos;}a[N];
inline bool cmp(node x,node y){return x.pos<y.pos;}
inline void work1(){
	ll f=1,d;
	//ll t=1;
	while(r>0){
		//cout<<t<<':'<<b<<' '<<y<<' '<<r<<'('<<f<<')'<<'|';t++;
		ll id1=upper_bound(x+1,x+n+1,y)-(x);
		ll id2=lower_bound(x+1,x+n+1,y)-(x)-1;
		if(b<a[id1].val && b<a[id2].val)break;
		if(f==1){
			ll id=upper_bound(x+1,x+n+1,y)-(x);
			//cout<<y<<"->"<<x[id]<<'\n';
			if(id==n+1)break;
			d=x[id]-y;
			if(r<d)break;
			r-=d;y=x[id];
			if(b>=a[id].val){
				b+=a[id].val;
				a[id].pos=x[id]=inf;
				for(int i=1;i<=n;i++)swap(a[i],a[i+1]);
				for(int i=1;i<=n;i++)swap(x[i],x[i+1]);
			}else f=-1;
		}else{
			ll id=lower_bound(x+1,x+n+1,y)-(x)-1;
			//cout<<y<<"->"<<x[id]<<'\n';
			if(id==0)break;
			d=y-x[id];
			if(r<d)break;
			r-=d;y=x[id];
			if(b>=a[id].val){
				b+=a[id].val;
				a[id].pos=x[id]=inf;
				for(int i=1;i<=n;i++)swap(a[i],a[i+1]);
				for(int i=1;i<=n;i++)swap(x[i],x[i+1]);
			}else f=1;
		}
	}cout<<b<<' ';
	return;
}
inline void solve(){
	cin>>n>>q;
	memset(a,0,sizeof(a));
	memset(x,0,sizeof(x));
	for(int i=1;i<=n;i++)cin>>a[i].val;
	for(int i=1;i<=n;i++)cin>>a[i].pos;
	for(int i=1;i<=n;i++)x[i]=a[i].pos;
	a[0].pos=x[0]=-inf;
	a[n+1].pos=x[n+1]=inf;
	for(int i=1;i<=q;i++){
		cin>>b>>y>>r;
		//cout<<i<<':'<<'\n';
		work1();
	}cout<<'\n';
	return;
}

int main(){
//	ll p[10]={-inf,-5,-2,1,4,7,9,inf};
//	ll pos=0,id;
//	id=upper_bound(p,p+6+1,pos)-(p);
//	cout<<id<<' '<<p[id]-pos<<'\n';
//	id=lower_bound(p,p+6+1,pos)-(p)-1;
//	cout<<id<<' '<<pos-p[id];
//	return 0;
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;cin>>c>>t;
	while(t--)solve();
	return 0;
}