#include<iostream>
#include<algorithm>
using namespace std;
typedef long long ll;
const int N=5e5+5,K=30;
ll sa[N];
int n,m,a[N],x[N],nxt[N][K],pre[N][K];
ll solve()
{
	ll w;int lst;ll t;int o=1,fl=0;cin>>w>>lst>>t;
	int ps=upper_bound(x+1,x+n+1,lst)-x,pl=ps-1,pr=ps;
	if(ps==n+1)return w;
	while(1)
		if(o)
		{
			int to;
			if(w>=1e9)to=n+1;
			else to=nxt[pr][__lg(w)];
			if(to==n+1||t<x[to]-lst)
			{
				int l=pr,r=to-1,pp=pr-1;
				while(l<=r){int mid=l+r>>1;if(t>=x[mid]-lst)pp=mid,l=mid+1;else r=mid-1;}
				return w+sa[pp]-sa[pr-1];
			}
			w+=sa[to-1]-sa[pr-1],t-=x[to]-lst,lst=x[to];
			if(w>=a[to])w+=a[to],fl=0,pr=to+1;
			else if(to==pr&&fl)return w;
			else o=0,fl=1,pr=to;
		}
		else 
		{
			int to;
			if(w>=1e9)to=0;
			else to=pre[pl][__lg(w)];
			if(!to||t<lst-x[to])
			{
				int l=to+1,r=pl,pp=pl+1;
				while(l<=r){int mid=l+r>>1;if(t>=lst-x[mid])pp=mid,r=mid-1;else l=mid+1;}
				return w+sa[pl]-sa[pp-1];
			}
			w+=sa[pl]-sa[to],t-=lst-x[to],lst=x[to];
			if(w>=a[to])w+=a[to],fl=0,pl=to-1;
			else if(to==pl&&fl)return w;
			else o=1,fl=1,pl=to;
		}
}
void ATRI()
{
	cin>>n>>m;
	for(int i=1;i<=n;++i)cin>>a[i],sa[i]=sa[i-1]+a[i];
	for(int i=1;i<=n;++i)cin>>x[i];
	for(int i=0;i<K;++i)nxt[n+1][i]=n+1,pre[0][i]=0;
	for(int i=1;i<=n;++i)for(int k=0,l=__lg(a[i]);k<K;++k)pre[i][k]=k<=l?i:pre[i-1][k];
	for(int i=n;i;--i)for(int k=0,l=__lg(a[i]);k<K;++k)nxt[i][k]=k<=l?i:nxt[i+1][k];
	while(m--)cout<<solve()<<" \n"[!m];
}
int main()
{
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;cin>>c>>t;while(t--)ATRI();
	return 0;
}