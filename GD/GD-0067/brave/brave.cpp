#include<bits/stdc++.h>
#define int long long
#define endl "\n"
using namespace std;
const int N=5e5+5;
int a[N],x[N],maxx[N<<2],n,q,suma[N];
void pushup(int p){
	maxx[p]=max(maxx[p<<1],maxx[p<<1|1]);
}
void build(int p,int l,int r){
	if(l==r)return void(maxx[p]=a[l]);
	int mid=l+r>>1;
	build(p<<1,l,mid),build(p<<1|1,mid+1,r);
	pushup(p);
}
int top;
struct st{int p,l,r;}S[N];
void query(int p,int l,int r,int X,int Y){
	if(Y<l || X>r)return;
	if(X<=l && r<=Y)return void(S[++top]={p,l,r});
	int mid=l+r>>1;
	query(p<<1,l,mid,X,Y),query(p<<1|1,mid+1,r,X,Y);
}
int Que(int p,int l,int r,int k){
	if(l==r)return l;
	int mid=l+r>>1;
	if(maxx[p<<1]>k)return Que(p<<1,l,mid,k);
	return Que(p<<1|1,mid+1,r,k);
}
int Que2(int p,int l,int r,int k){
	if(l==r)return l;
	int mid=l+r>>1;
	if(maxx[p<<1|1]>k)return Que2(p<<1|1,mid+1,r,k);
	return Que2(p<<1,l,mid,k);
}
int query1(int l,int r,int k){
	top=0;
	query(1,1,n,l,r);
	for(int i=1;i<=top;i++)if(maxx[S[i].p]>k)return Que(S[i].p,S[i].l,S[i].r,k);
	return -1;
}
int query2(int l,int r,int k){
	top=0;
	query(1,1,n,l,r);
	for(int i=top;i>=1;i--)if(maxx[S[i].p]>k)return Que2(S[i].p,S[i].l,S[i].r,k);
	return -1;
}
int R;
int rcalc(int r){
	int id=upper_bound(x+1,x+1+n,x[r]+R)-x-1;
	return suma[id]-suma[r-1];
}
int lcalc(int l){
	int id=lower_bound(x+1,x+1+n,x[l]-R)-x;
//	cout<<"di"<<id<<" "<<x[l]-R<<endl;
	return suma[l]-suma[id-1];
}
int you(int &k,int X,int &r){
	if(R<x[r]-X)return 1;
	R-=(x[r]-X);
//	cout<<"here"<<k<<" "<<X<<" "<<R<<endl;
	while(true){
		int id=query1(r,n,k);
//		cout<<"id"<<id<<endl;
		if(id==-1 || R<x[id]-x[r]){
			k+=rcalc(r);
			return 1;
		}
		R-=(x[id]-x[r]);
		k+=(suma[id-1]-suma[r-1]);
//		cout<<id<<" "<<r<<endl;
//		cout<<"?"<<k<<endl;
		r=id;
		if(k<a[r])break;
	}
	if(R<x[r]-X)return 1;
	R-=(x[r]-X);
	return 0;
}
int zuo(int &k,int X,int &l){
	if(R<X-x[l])return 1;
	R-=(X-x[l]);
//	cout<<"R"<<R<<" "<<k<<" "<<X<<endl;
	while(true){
		int id=query2(1,l,k);
//		cout<<"id"<<id<<endl;
		if(id==-1 || R<x[l]-x[id]){
			k+=lcalc(l);
			return 1;
		}
		R-=(x[l]-x[id]);
		k+=(suma[l]-suma[id]);
		l=id;
		if(k<a[l])break;
	}
	if(R<X-x[l])return 1;
	R-=(X-x[l]);
	return 0;
}
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>a[i],suma[i]=suma[i-1]+a[i];
	for(int i=1;i<=n;i++)cin>>x[i];
	x[n+1]=1e18,x[0]=-1e18;
	build(1,1,n);
	while(q--){
		int k,X;
		cin>>k>>X>>R;
		int r=lower_bound(x+1,x+1+n,X)-x,l=r-1;
		while(true){
			int yu=k;
			int o=you(k,X,r);
			if(o==1)break;
			o=zuo(k,X,l);
			if(o==1)break;
			if(k==yu)break;
		}
		cout<<k<<(" \n"[q==0]);
	}
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin.tie(0);cout.tie(0);
	ios::sync_with_stdio(false);
	int T;
	cin>>T>>T;
	while(T--)solve();
}
