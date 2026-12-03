#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=2e5+5;
int cid,T,n,q,hd[N],cnt;
struct G{ int a,b;}a[N];
struct E{ int to,nxt;}e[N*2];
bool cmp(G x,G y){ return x.a>y.a;}
void add(int x,int y){ e[++cnt]={y,hd[x]},hd[x]=cnt;}
void sol()
{
	cin>>n>>q;
	for(int i=1;i<=n;i++) hd[i]=0;
	cnt=0;
	for(int i=1;i<=n;i++) cin>>a[i].a>>a[i].b;
	sort(a+1,a+n+1,cmp);
	for(int i=1,x,y;i<n;i++) cin>>x>>y,add(x,y),add(y,x);
	while(q--)
	{
		int w,j;
		cin>>w>>j;
		cout<<(w>n ? 0 : a[w+1].a)<<"\n";
	}
}
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>cid>>T;
	while(T--) sol();
	return 0;
}

