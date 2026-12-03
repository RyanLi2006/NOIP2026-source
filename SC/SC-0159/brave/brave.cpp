#include<iostream>
#include<algorithm>
#include<string.h>
using namespace std;

const int N=5e5+5;
int c,t;
int n,q;
int a[N],x[N],s[N],xx[N];
int val1[N<<2],val2[N<<2];

void build(int p,int l,int r){
	val1[p]=val2[p]=0;
	if(l==r) return;
	int mid=l+r>>1;
	build(p<<1,l,mid),build(p<<1|1,mid+1,r);
}

void pushup1(int p){
	val1[p]=max(val1[p<<1],val1[p<<1|1]);
}

void change1(int p,int l,int r,int x,int y){
	if(l==r){
		val1[p]=y;
		return;
	}
	int mid=l+r>>1;
	if(mid>=x) change1(p<<1,l,mid,x,y);
	else change1(p<<1|1,mid+1,r,x,y);
	pushup1(p);
}

void pushup2(int p){
	val2[p]=max(val2[p<<1],val2[p<<1|1]);
}

void change2(int p,int l,int r,int x,int y){
	if(l==r){
		val2[p]=y;
		return;
	}
	int mid=l+r>>1;
	if(mid>=x) change2(p<<1,l,mid,x,y);
	else change2(p<<1|1,mid+1,r,x,y);
	pushup2(p);
}

int query1(int p,int l,int r,int L,int R,int x){
	if(l==r) return l;
	int mid=l+r>>1;
	if(mid<R&&val1[p<<1|1]>x) return query1(p<<1|1,mid+1,r,L,R,x);
	else if(mid>=L&&val1[p<<1]>x) return query1(p<<1,l,mid,L,R,x);
	return 0;
}

int query2(int p,int l,int r,int L,int R,int x){
	if(l==r) return l;
	int mid=l+r>>1;
	if(mid>=L&&val2[p<<1]>x) return query2(p<<1,l,mid,L,R,x);
	else if(mid<R&&val2[p<<1|1]>x) return query2(p<<1|1,mid+1,r,L,R,x);
	return n+1;
}

int main()
{
	freopen("brave1.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		int mi=1e9;
		build(1,1,n);
		for(int i=1;i<=n;i++) cin>>a[i],s[i]=s[i-1]+a[i];
		for(int i=1;i<=n;i++) cin>>x[i],mi=min(mi,x[i]);
		x[n+1]=2e9;
		for(int i=1;i<=n;i++) xx[i]=x[i]-mi;
		for(int i=1;i<=n;i++){
			change1(1,1,n,i,a[i]+s[i]);
			change2(1,1,n,i,a[i]-s[i-1]);
		}
		while(q--){
			int b,y,w;
			cin>>b>>y>>w;
			int l=upper_bound(x+1,x+2+n,y)-x-1,r=l+1;
			bool f=1;
			if(w-(x[r]-y)<=0){
				cout<<b<<" ";
				continue;
			}
			w+=y-x[l];
			bool flag=0;
			while(1){
				if(!f){
					int wt=query1(1,1,n,1,r-1,s[r-1]+b);
					int wx=upper_bound(xx+1,xx+1+n,xx[r-1]-w)-xx-1;
					if(wt<=wx){
						l=wx;
						break;
					}else{
						if(l==wt) break;
						l=wt;
						w-=(xx[r-1]-xx[l]);
						f^=1;
					}
				}else{
					int nb;
					if(!flag) nb=b-s[l+1];
					else nb=b-s[l];
					int wt=query2(1,1,n,l+1,n,b-s[l]);
					int wx=upper_bound(xx+1,xx+1+n,w-xx[l])-xx-1;
					if(wt>=wx){
						r=wx;
						break;
					}else{
						if(r==wt&&flag) break;
						flag=1;
						r=wt;
						w-=(xx[r-1]-xx[l]);
						f^=1;
					}
				}
			}
			cout<<s[r-1]-s[l]+b<<" ";
		}
		cout<<"\n";
	}
	
	return 0;
}