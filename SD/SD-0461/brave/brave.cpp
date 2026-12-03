#include<bits/stdc++.h>
#define int long long 
#define cute_fzj_kuai_ruarua ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
using namespace std;
const int N=5e5+10;
int n,q;
int a[N];
int p[N];
int s[N];
struct Node
{
	int l,r,val1,val2;
}tr[N<<2];
#define lson (rt<<1)
#define rson (rt<<1|1)
#define mid ((l+r)>>1)
void pushup(int rt){tr[rt].val1=min(tr[lson].val1,tr[rson].val1);tr[rt].val2=max(tr[lson].val2,tr[rson].val2);}
void build(int rt,int l,int r)
{
	tr[rt].l=l,tr[rt].r=r;
	if(l==r) return tr[rt].val1=s[l-1]-a[l],tr[rt].val2=a[l]+s[l],void();
	build(lson,l,mid);
	build(rson,mid+1,r);
	pushup(rt); 
}
int query1(int rt,int st,int ed,int k)
{
	int l=tr[rt].l,r=tr[rt].r;
//	cerr<<"Query: "<<l<<" "<<r<<" "<<st<<" "<<ed<<" "<<tr[rt].val1<<endl;
	if(tr[rt].val1>=k) return ed+1;
	if(l==r) return l;

	int res=ed+1;
	if(st<=mid) res=query1(lson,st,ed,k);
	if(mid<ed&&res==ed+1) res=query1(rson,st,ed,k);
	return res;
}
int query2(int rt,int st,int ed,int k)
{
	int l=tr[rt].l,r=tr[rt].r;
	if(tr[rt].val2<=k) return st-1;
	if(l==r) return l;
	int res=st-1;
	if(mid<ed) res=query2(rson,st,ed,k);
	if(st<=mid&&res==st-1) res=query2(lson,st,ed,k);
	return res; 
 } 
#undef lson 
#undef rson
#undef mid 
void solve(int T)
{
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) cin>>p[i];
	for(int i=1;i<=n;i++) s[i]=s[i-1]+a[i];
//	if(T==100000-140) 
//	{
//		cerr<<n<<" "<<q<<endl;
//		for(int i=1;i<=n;i++) cerr<<a[i]<<" \n"[i==n];
//		for(int i=1;i<=n;i++) cerr<<p[i]<<" \n"[i==n]; 
//	}
	build(1,1,n);
//	for(int i=1;i<=n;i++) cerr<<a[i]<<" \n"[i==n]; 
//	for(int i=1;i<=n;i++) cerr<<s[i]<<" \n"[i==n];
//	for(int i=1;i<=n;i++) cerr<<s[i-1]-a[i]<<" \n"[i==n];
//	for(int i=1;i<=n;i++) cerr<<a[i]+s[i]<<" \n"[i==n];
	while(q--)
	{
		int b,y,R;
		cin>>b>>y>>R;
//		if(T==100000-140) cerr<<b<<" "<<y<<" "<<R<<endl;
		int pos=lower_bound(p+1,p+n+1,y)-p;
//		cerr<<pos<<endl;
		if(pos==n+1)
		{
			cout<<b<<" ";
			continue; 
		}
		R-=p[pos]-y;
		int l=pos-1,r=pos;
		while(1)
		{
//			cerr<<"Time1: "<<l<<" "<<r<<" "<<R<<endl;
			bool f1=false,f2=false;
			int pos=upper_bound(p+1,p+n+1,p[r]+R)-p-1;
			if(pos<r) break;
			int t=query1(1,r,pos,s[r-1]-b);
//			cerr<<"L: "<<l<<" "<<r<<" "<<t<<" "<<s[r-1]-b<<endl;
			R-=p[t]-p[r];
			b+=s[t-1]-s[r-1];
			if(t==r) f1=true;
			r=t;
			if(r==n+1) break;
			
//			cerr<<"Time2: "<<l<<" "<<r<<" "<<R<<endl;
			R-=p[r]-p[l]; 
			
//			cerr<<"Time3: "<<l<<" "<<r<<" "<<R<<endl;
			pos=lower_bound(p+1,p+n+1,p[l]-R)-p; 
			if(pos>l) break;
			t=query2(1,pos,l,s[l]+b);
//			cerr<<"R: "<<l<<" "<<r<<" "<<t<<" "<<s[l]+b<<endl;
			R-=p[l]-p[t];
			b+=s[l]-s[t];
			
			if(t==l) f2=true;
			l=t;
//			cerr<<"Time4: "<<l<<" "<<r<<" "<<R<<endl;
			R-=p[r]-p[l];
			if(l==0) break;
			if(f1&&f2) break;
		}
		cout<<b<<" ";
//		cerr<<endl;	 
	}
	cout<<endl;
}
signed main()
{
	cute_fzj_kuai_ruarua;
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int C,T;
	cin>>C>>T;
	while(T--) solve(T);
	
	return 0;
}

