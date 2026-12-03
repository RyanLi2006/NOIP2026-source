#include<bits/stdc++.h>
#define int long long 
using namespace std;
const int N=5e5+5;
int a[N];
int x[N];
int vis[N];
bool flag[N];//表示怪物的攻击力还嫩不能被获取 
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		for(int i=1;i<=n;i++)
		{
			cin>>x[i];
		}
		int b,y,tim;
		for(int i=1;i<=q;i++)
		{
			cin>>b>>y>>tim;
			if(c>=15||c<=17)
			{
				int r=lower_bound(x+1,x+1+n,pos)-x;
				for(int j=r;j<=n;j++)
				{
					if(b>a[j]&&cur+x[j]-pos<=tim)
					{
						b+=a[j];
						cur+=x[j]-pos; 
					}
				}
				cout<<b<<"\n";
			} 
			int cur=0;
			int pos=y;
			bool flag=1;
			memset(vis,0,sizeof(vis));
			while(flag)
			{
				flag=false;
				int r=lower_bound(x+1,x+1+n,pos)-x;
				if(cur+x[r]-pos>tim) break;
				for(int j=r;j<=n;j++)
				{
					if(vis[j]) continue;
					if(b<a[j]) break;
					if(cur+x[j]-pos>tim) break;
					b+=a[j];
					cur+=x[j]-pos;
					pos=x[j];
					flag=true;
					vis[j]=true;
				}
				if(pos>=x[n]) break;
				
				int l=r-1; 
				if(l<1) break;
				if(cur-x[l]+pos>tim) break;
				for(int j=l;j>=1;j--)
				{
					if(vis[j]) continue;
					if(b<a[j]) break;
					
					if(cur+pos-x[j]>tim) break;
					b+=a[j];
					cur+=pos-x[j];
					pos=x[j];
					flag=true;
					vis[j]=true;
				}
				if(pos<=x[1]) break; 
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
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
