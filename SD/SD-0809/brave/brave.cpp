#include<bits/stdc++.h>
#define int long long
#define ls(p) p<<1
#define rs(p) p<<1|1
#define rep(i,a,n) for(int i=a; i<=n; i++)
#define dop(i,a,n) for(int i=n; i>=a; i--)
#define fast cin.tie(0),cout.tie(0),ios::sync_with_stdio(0) 
using namespace std;
const int N=5e5+10,INF=0x7f7f7f7f7f7f7f7f;
int c,T,n,q,a[N],x[N],b,y,ti,fx,fl,cnt,s[N];
struct tree{int l,r,v,mx;}t[N<<2];
void push_up(int p){
	t[p].v=t[ls(p)].v+t[rs(p)].v;
	t[p].mx=max(t[ls(p)].mx,t[rs(p)].mx);
};
void build(int p,int l,int r){
	t[p]={l,r,0,-INF};
	if(l==r){t[p].v=t[p].mx=a[l];return;}
	int mid=(l+r)>>1;
	build(ls(p),l,mid);
	build(rs(p),mid+1,r);
	push_up(p);
}
int query2(int p,int l,int r,int d){
	if(t[p].r<l||t[p].l>r) return -1; 
	if(t[p].l==t[p].r) return t[p].l;
	int mid=(t[p].l+t[p].r)>>1,res1=-1,res2=-1;
	if(l<=mid&&t[ls(p)].mx>d) res1=query2(ls(p),l,r,d);
	if(res1!=-1) return res1;
	if(r>mid&&t[rs(p)].mx>d) res2=query2(rs(p),l,r,d); 
	return res2;
}
int query3(int p,int l,int r,int d){
	if(t[p].r<l||t[p].l>r) return -1; 
	if(t[p].l==t[p].r) return t[p].l;
	int mid=(t[p].l+t[p].r)>>1,res1=-1,res2=-1;
	if(r>mid&&t[rs(p)].mx>d) res2=query3(rs(p),l,r,d);
	if(res2!=-1) return res2;
	if(l<=mid&&t[ls(p)].mx>d) res1=query3(ls(p),l,r,d);
	return res1;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	fast;
	cin>>c>>T;
	while(T--){
		cin>>n>>q;fl=0;
		rep(i,1,n) cin>>a[i],s[i]=s[i-1]+a[i];
		rep(i,1,n) cin>>x[i];
		a[0]=a[n+1]=x[n+1]=INF;
		x[0]=-INF;
		build(1,1,n);
		rep(i,1,q){
			cin>>b>>y>>ti;
			int r=upper_bound(x,x+n+2,y)-x,l=r-1;
			fx=1,ti-=(x[r]-y);
			while(ti>=0){
				if(l==0&&r==n+1) break;
				if(b<a[r]&&b<a[l]) break;
				if(fx&&b<a[r]) fx=0,ti-=(x[r]-x[l]);
				if(!fx&&b<a[l]) fx=1,ti-=(x[r]-x[l]);
				if(ti<0) break;
				//cout<<"l r b fx ti:"<<l<<" "<<r<<" "<<b<<" "<<fx<<" "<<ti<<"\n";
				if(fx&&r<=n){
					int k=query2(1,r,n,b);
					//cout<<"k:"<<k<<"\n";
					if(k==-1) k=n+1;
					if(x[k]-x[r]>ti){
						int it=upper_bound(x+1,x+n+1,x[r]+ti)-x-1;
						//cout<<"it:"<<it<<"\n";
						b+=s[it]-s[r-1];
						break;
					}
					b+=s[k-1]-s[r-1];
					ti-=(x[k]-x[r]);r=k;
				}else{
					int k=query3(1,1,l,b);
					//cout<<"k:"<<k<<"\n";
					if(k==-1) k=0;
					if(x[l]-x[k]>ti){
						int it=lower_bound(x+1,x+n+1,x[l]-ti)-x;
						//cout<<"it:"<<it<<"\n";
						b+=s[l]-s[it-1];
						break;
					}
					b+=s[l]-s[k];
					ti-=(x[l]-x[k]);l=k;
				}
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
