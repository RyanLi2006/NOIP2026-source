#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll inf=1e18;
const int N=5e5+100;
namespace fio{
	const int B=1<<22;
	char buf[B],*c1,*c2;
	char out[B],*p1;
	#define gc (c1==c2&&(c2=(c1=buf)+fread(buf,1,B,stdin),c1==c2)?EOF:*(c1++))
	void read(int &x){
		x=0;char c=gc;int f=1;
		while(!isdigit(c)){
			if(c=='-')f=-1;
			c=gc;
		}
		while(isdigit(c)){
			x=x*10+(c-'0');
			c=gc;
		}
		x*=f;
	}
	void read(ll &x){
		x=0;char c=gc;ll f=1;
		while(!isdigit(c)){
			if(c=='-')f=-1;
			c=gc;
		}
		while(isdigit(c)){
			x=x*10+(c-'0');
			c=gc;
		}
		x*=f;
	}
}
int n,q,B;
ll s[N],a[N],ax[N],ap[N];
struct ST{
	ll st[30][N];
	void init(ll as[]){
		for(int i=1;i<=n;i++){
			st[0][i]=as[i];
		}
		for(int j=1;(1<<j)<=n;j++){
			for(int i=1;i<=n-(1<<j)+1;i++){
				st[j][i]=max(st[j-1][i],st[j-1][i+(1<<(j-1))]);
			}
		}
	}
	ll query(int l,int r){
		int lp=__lg(r-l+1);
		return max(st[lp][l],st[lp][r-(1<<lp)+1]);
	}
}h,c;
int rrf(ll b,int st){
	if(st>n)return n+1;
	if(b-s[st-1]<c.query(st,min(st+B,n))){
		for(int i=st;;i++){
			if(b-s[st-1]<c.query(st,i))return i;
		}
	}
	int l=st,r=n,num=n+1;
	while(l<=r){
		int mid=(l+r)>>1;
		// printf("%d %lld %lld mid\n",mid,b-s[st-1],a[mid]-s[mid-1]);
		if(b-s[st-1]<c.query(st,mid))num=mid,r=mid-1;
		else l=mid+1;
	}
	// printf("%lld %d %d rrf\n",b,st,num);
	return num;
}
int lrf(ll b,int st){
	if(st<1)return 0;
	if(s[st]+b<h.query(max(st-B,1),st)){
		for(int i=st;;i--){
			if(s[st]+b<h.query(i,st))return i;
		}
	}
	int l=1,r=st,num=0;
	while(l<=r){
		int mid=(l+r)>>1;
		if(s[st]+b<h.query(mid,st))num=mid,l=mid+1;
		else r=mid-1;
	}
	return num;
}
int get_id(ll x){
	return upper_bound(ax+1,ax+1+n,x)-ax;
}
int get_lowid(ll x){
	return lower_bound(ax+1,ax+1+n,x)-ax-1;
}
void solve(){
	fio::read(n);fio::read(q);
	// cin>>n>>q;
	B=20;
	for(int i=1;i<=n;i++)fio::read(a[i]);//cin>>a[i];
	for(int i=1;i<=n;i++)fio::read(ax[i]);//cin>>ax[i];
	for(int i=1;i<=n;i++)s[i]=s[i-1]+a[i];
	for(int i=1;i<=n;i++)ap[i]=a[i]-s[i-1];
	c.init(ap);
	for(int i=1;i<=n;i++)ap[i]=a[i]+s[i];
	h.init(ap);
	// for(int i=1;i<=n;i++)printf("%lld ",s[i]);
	// printf("\n");
	s[n+1]=s[n];
	while(q--){
		// cout<<"-----------\n";
		ll b,y,r;
		fio::read(b),fio::read(y),fio::read(r);
		// cin>>b>>y>>r;
		int wz=get_id(y);
		int lstl=-1,lstr=-1,yl=wz-1,yr=wz,fx=1;
			// cout<<yl<<" "<<yr<<" "<<fx<<" begin\n";
		while(1){
			if(r<0)break;
			if(fx){
				if(yr>n)break;
				r-=ax[yr]-y;y=ax[yr];
				wz=yr;
				if(r<0)break;
				int mx=rrf(b,yr),rmx=get_id(r+y);
			// cout<<yl<<" "<<yr<<" fx:"<<fx<<" y:"<<y<<" r:"<<r<<" find "<<mx<<" "<<rmx<<"\n";
				if(mx==lstr)break;
				if(rmx<mx){
					b+=s[rmx-1]-s[yr-1];
					break;
				}
				b+=s[mx-1]-s[yr-1];
				r-=ax[mx]-y;y=ax[mx];
				lstr=yr;yr=mx;
				if(yr>n)break;
				fx=0;
			}else{
				if(yl<1)break;
				r-=y-ax[yl];y=ax[yl];
				wz=yl;
				if(r<0)break;
				int mx=lrf(b,yl),rmx=get_lowid(y-r);
				if(mx==lstl)break;
				if(rmx>mx){
					b+=s[yl]-s[rmx];
					break;
				}
				b+=s[yl]-s[mx];
				r-=y-ax[mx];y=ax[mx];
				lstl=yl;yl=mx;
			// cout<<yl<<" "<<yr<<" "<<fx<<"fl\n";
				if(yl<1)break;
				fx=1;
			}
			// cout<<yl<<" "<<yr<<" "<<fx<<"\n";
		}
		// fio::print(b);
		// fio::print(' ');
		cout<<b<<" ";
	}
	// fio::print('\n');
	cout<<"\n";
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0),cout.tie(0);
	int c,t;
	fio::read(c),fio::read(t);
	// printf("%d %d\n",c,t);
	// assert(0);/
	// cin>>c>>t;
	while(t--)solve();
	// fio::flush;
	return 0;
}
/*
g++ -O2 -Wall -std=c++14 -o brave brave.cpp
./brave < brave.in > brave.out
*/