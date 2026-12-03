#include<bits/stdc++.h>
#define int long long
using namespace std;
const int INF=1e18+10;
const int N=6e5+10;
int st1[N][21],st2[N][21],ava[N];
int a[N],sum[N],c[N],d[N],pos[N];
int n,q;
int query1(int l,int r)
{
	int len=r-l+1;
	return max(st1[l][ava[len]],st1[r-(1<<ava[len])+1][ava[len]]);
}
int query2(int l,int r)
{
	int len=r-l+1;
	return max(st2[l][ava[len]],st2[r-(1<<ava[len])+1][ava[len]]);
}
int ask1(int pos,int chushi)
{
	int l=pos,r=n,ans=n+1;
	if(chushi-sum[pos-1]>=query1(pos,n)) return n+1;
	while(l<=r)
	{
		int mid=l+r>>1;
		if(chushi-sum[pos-1]<query1(pos,mid))
		{
			ans=mid;
			r=mid-1;
		}
		else l=mid+1;
	}
	return ans;
}
int ask2(int pos,int chushi)
{
	int l=1,r=pos,ans=0;
	if(chushi+sum[pos]>=query2(pos,n)) return 0;
	while(l<=r)
	{
		int mid=l+r>>1;
		if(chushi+sum[pos]<query2(mid,pos))
		{
			ans=mid;
			l=mid+1;
		}
		else r=mid-1;
	}
	return ans;
}
void solve()
{
	cin>>n>>q;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
		c[i]=sum[i]-2*sum[i-1];
		d[i]=2*sum[i]-sum[i-1];
		st1[i][0]=c[i],st2[i][0]=d[i];
	}
	for(int i=1;i<=n;i++)
	{
		cin>>pos[i];
	}
	pos[n+1]=INF;
	pos[0]=-INF;
	for(int i=1;i<=20;i++)
	{
		for(int j=1;j<=(n-(1<<i)+1);j++)
		{
			st1[j][i]=max(st1[j][i-1],st1[j+(1<<(i-1))][i-1]);
			st2[j][i]=max(st2[j][i-1],st2[j+(1<<(i-1))][i-1]);
		}
	}
	for(int i=1;i<=q;i++)
	{
		int b,y,r;
		cin>>b>>y>>r;
		int nw=y;
		if(y>pos[n])
		{
			if(i!=q) cout<<b<<' ';
			else cout<<b;
			continue;
		}
		int nwl=lower_bound(pos+1,pos+n+1,y)-pos-1;
		int nwr=nwl+1;
		int go=1;
		int cnt=0; 
		while(1)
		{
			if(go)
			{
				int x=ask1(nwr,b);
				if(pos[x]-nw>r)
				{
					//pos[qwq]-nw<=r
					int qwq=upper_bound(pos+1,pos+n+2,nw+r)-pos-1;
					if(qwq>=nwr) b+=sum[qwq]-sum[nwr-1];
					break;
				}
				b+=sum[x-1]-sum[nwr-1];
				if(nwr==x) cnt++;
				else cnt=1;
				nwr=x;
				r-=pos[x]-nw;
				nw=pos[x];
				go=0;
			}
			else
			{
				int x=ask2(nwl,b);
				if(nw-pos[x]>r)
				{
					int qwq=lower_bound(pos+0,pos+n+2,nw-r)-pos;
					if(qwq<=nwl) b+=sum[nwl]-sum[qwq-1];
					break;
				}
				b+=sum[nwl]-sum[x];
				if(nwl==x) cnt++;
				else cnt=1;
				nwl=x;
				r-=nw-pos[x];
				nw=pos[x];
				go=1;
			}
			if(cnt>=2) break;
		}
		if(i!=q) cout<<b<<' ';
		else cout<<b;
	}
	cout<<'\n';
}
signed main() 
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int c,t;
	cin>>c>>t;
	ava[1]=0;
	for(int i=2;i<=N-10;i++)
	{
		ava[i]=ava[i/2]+1;
	}
	for(int i=1;i<=t;i++)
	{
		solve();
	}
	return 0;
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

*/
//ciallo~(∠·ω<)⌒☆ 