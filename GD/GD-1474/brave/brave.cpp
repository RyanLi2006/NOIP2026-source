#include<bits/stdc++.h>
#define int long long
using namespace std;
const int M=5e5+5;
int c,T,n,q;
int a[M],x[M];
int bj,yj,rj,ans;
bool vis[M];
void dfs(int time,int pos,int pos2,int dic,int tmp)
{
	if (time==-1) return;
	ans=max(ans,tmp);
	if (pos==x[pos2]&&!vis[pos2])
	{
		if (a[pos2]<=tmp)
		{
			vis[pos2]=1;
			dfs(time-1,pos+dic,pos2+dic,dic,tmp+a[pos2]);
		}
		else dfs(time-1,pos-dic,pos2-dic,-dic,tmp);
	}
	else if (pos==x[pos2]&&vis[pos2]) dfs(time-1,pos+dic,pos2+dic,dic,tmp);
	else dfs(time-1,pos+dic,pos2,dic,tmp);
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	while (T--)
	{
		cin>>n>>q;
		for (int i=1; i<=n; i++) cin>>a[i];
		for (int i=1; i<=n; i++) cin>>x[i];
		while (q--)
		{
			cin>>bj>>yj>>rj;
				int l=1,r=n,res=-1;
				while (l<=r)
				{
					int mid=(l+r)>>1;
					if (x[mid]>=yj)
					{
						res=mid;
						r=mid-1;
					}
					else l=mid+1;
				}
				if (res==-1||((x[res]-yj)>rj))
				{
					cout<<bj<<' ';
					continue;
				}
				memset(vis,0,sizeof(vis));
				rj-=x[res]-yj;
				ans=bj;
				dfs(rj+1,x[res],res,1,bj);
				cout<<ans<<' ';	
		}
		cout<<'\n';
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
