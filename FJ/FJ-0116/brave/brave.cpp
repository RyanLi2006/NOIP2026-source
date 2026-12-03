#include<bits/stdc++.h>
using namespace std;
const int maxn=5e5+5,maxt=6e6+5;
using ll=long long;
int n,q; ll a[maxn],x[maxn],pre[maxn]; int tme;
struct Node {int lc,rc,mx;}tr[maxt]; ll Mx; int cnt=0;
inline int Find(int y)
{
	int l=0,r=n+1; int res=0;
	while(l<=r) {int mid=((l+r)>>1); if(x[mid]>=y) r=mid-1,res=mid; else l=mid+1;}
	return res;
}
inline void solve1_9()
{
//	tme++;
//	if(tme==2555)
//	{
//		cin>>n>>q; cout<<n<<" "<<q<<"\n";
//		for(int i=1;i<=n;i++) {ll x; cin>>x; cout<<x<<" ";} cout<<"\n";
//		for(int i=1;i<=n;i++) {ll x; cin>>x; cout<<x<<" ";} cout<<"\n";
//		for(int i=1;i<=n;i++) {ll x; cin>>x; cout<<x<<" ";cin>>x; cout<<x<<" ";cin>>x; cout<<x<<"\n";}
//		return;
//	}
	cin>>n>>q; for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
	for(int i=1;i<=n;i++) scanf("%lld",&x[i]); x[0]=-1e16; x[n+1]=1e16;
	while(q--)
	{
		ll b,y,Rge; scanf("%lld%lld%lld",&b,&y,&Rge);
		int pla=Find(y); int r=pla,l=pla-1;
//		cout<<Rge<<"\n";
		while(1)
		{
			ll len=x[r]-y; if(Rge<len) break;
			if(a[r]<=b) {b+=a[r]; y=x[r]; r++; Rge-=len;}
			else
			{
				Rge-=len; bool flag=false; y=x[r];
			//	cout<<Rge<<" "<<y<<" \n";
				while(1)
				{
					len=y-x[l]; if(Rge<len) {flag=true; break;} y=x[l]; Rge-=len;
			//		cout<<len<<" "<<a[l]<<" "<<b<<"\n";
					if(a[l]<=b) {b+=a[l]; l--;} else {break;}
				}
				if(flag==true) break;
				Rge-=x[r]-y; y=x[r];
				if(Rge<0&&(a[r]<=b)) {b+=a[r]; r++;}
				else break;
			}
		}
		printf("%lld ",b); //return;
	}
	puts(""); return;
}
inline int Findrge(ll y,ll Rge)
{
	int l=1,r=n; int res=0;
	while(l<=r)
	{
		int mid=(l+r)>>1;
		if((y+Rge)>=x[mid]) l=mid+1,res=mid;
		else r=mid-1;
	}
	return res;
}
#define mid ((l+r)>>1)
inline int Add(int node,ll l,ll r,ll x,int id)
{
//	cout<<node<<" "<<l<<" "<<r<<" "<<x<<" "<<id<<" a\n";
	if(!node) {node=++cnt;tr[node].mx=n+1; tr[node].lc=tr[node].rc=0;}
	if(l==r) {tr[node].mx=min(tr[node].mx,id); return node;}
	else if(x<=mid) tr[node].lc=Add(tr[node].lc,l,mid,x,id);
	else tr[node].rc=Add(tr[node].rc,mid+1,r,x,id);
	tr[node].mx=min(tr[tr[node].lc].mx,tr[tr[node].rc].mx);
	return node;
}
inline int Findb(int node,ll l,ll r,ll x)
{
	if(!node) return n+1; else if(x<=l) return tr[node].mx;
	return min(Findb(tr[node].lc,l,mid,x),Findb(tr[node].rc,mid+1,r,x));
}
#undef mid
inline void solve15_17()
{
	cin>>n>>q; cnt=1; Mx=6e15+7; tr[1].lc=tr[1].rc=0; tr[1].mx=n+1; tr[0].mx=n+1;
	for(int i=1;i<=n;i++) {scanf("%lld",&a[i]),pre[i]=pre[i-1]+a[i]; if(a[i]-pre[i-1]>=0) Add(1,0,Mx,a[i]-pre[i-1],i);}
	for(int i=1;i<=n;i++) scanf("%lld",&x[i]);
	while(q--)
	{
		ll b,y,Rge; scanf("%lld%lld%lld",&b,&y,&Rge);
		b+=pre[min(Findrge(y,Rge),Findb(1,0,Mx,b+1))]; printf("%lld ",b);
	}
	puts(""); return;
}
//inline void solve()
//{
//	cin>>n>>q; for(int i=1;i<=n;i++) scanf("%d",&a[i]); for(int i=1;i<=n;i++) scanf("%lld",&x[i]); x[0]=-1e15-7,x[n+1]=1e15+7;
//	prework();
//	for(int i=1;i<=q;i++) scanf("%lld%lld%lld",&b[i].num,&b[i].y,&b[i].r),b[i].id=i;
//	sort(b+1,b+1+q,cmpb);
//	for(int i=1,pla=0;i<=q;i++)
//	{
//		while(x[pla]>b[i].x) {pla++; }
//		res[b[i].id]=work();
//	}
//	for(int i=1;i<=q;i++) printf("%lld\n",res[i]);
//	return;
//}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int T; cin>>T; if(T<=9) {cin>>T; while(T--) solve1_9();}
	else {cin>>T; while(T--) solve15_17();}
	return 0;
}
