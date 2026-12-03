#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=2e18;
const int N=5e5+10;
int a[N];
int x[N];
int vis[N];
int kil[N];
set<int> wei;
int c,t;
int pre[N];
int sum[N];
int dis[N];
void sol()
{
	while(t--)
	{
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
			sum[i]=sum[i-1]+a[i];
		}
		for(int i=1;i<=n;i++)
		{
			cin>>x[i];
			if(i>=2) dis[i]=dis[i-1]+abs(x[i]-x[i-1]);
		//	cout<<dis[i]<<" ";
		}
		int now=0;
		for(int i=1;i<=n;i++)
		{
			pre[i]=max(pre[i-1],a[i]-now);
		//	cout<<pre[i]<<" ";
			now+=a[i];
		}
		while(q--)
		{
			int b,y,r;
			cin>>b>>y>>r;
			int idx=upper_bound(pre+1,pre+n+1,b)-pre-1;
			int idx2=upper_bound(dis+1,dis+n+1,r-abs(y-x[1]))-dis-1;
			int fin=min(idx,idx2);
			if(fin>n) fin=n; 
			cout<<b+sum[fin];
			if(q>0) cout<<" ";
			
		}
		cout<<"\n";
	}
	return;
	
}
signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);

	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
//	system("fc brave.out brave5.ans");
	cin>>c>>t;
	if(c>=15 && c<=17)
	{
		sol();
		return 0;
	}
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
		int cnt=0;
		while(q--)
		{
			for(int i=1;i<=n;i++)
			{
				vis[i]=0;
				kil[i]=0;
			} 
			
			int b,y,r;
			cin>>b>>y>>r;

			bool zuo=0;
			int da=0;
			int now=lower_bound(x+1,x+n+1,y)-x;
			int lst=0;
			while(r>=0)
			{
				if(zuo==1) 
				{
					while(kil[now] || now==lst) now--;
					da=now;	
				}
				else
				{
					while(kil[now]|| now==lst) now++;
					da=now;
				}
			//	cout<<da<<endl;
				lst=now;
				if(now<=0 || now>n) break;
				if(da<=0 || da>n) break;

				vis[da]++;
				if(vis[da]>100) break;
				r-=abs(y-x[da]);
				
				if(r<0) break;
				else
				{
					y=x[da];
					if(b>=a[da])
					{
						b+=a[da];
						kil[da]=1;
					}
					else zuo^=1;
				}
				
				
			//	cout<<"zuo "<<zuo<<endl;
			//	cout<<b<<endl;
			//	cout<<endl;
			}
			cout<<b;
			if(q>0) cout<<" ";
		}
		cout<<endl;
	}
	return 0;
}
/*




1 1
6 1
4 30 2 1 1 1
-6 -4 -2 0 2 4
26 -7 5


27 27 27 27 28 29

0 2
6 6
30 8 2 1 1 1
-6 -4 -2 0 2 4
5 1 2
5 1 3
5 1 4
4 1 1000
5 1 1000
6 1 1000


1 1
6 6
1 30 2 1 1 1
-6 -4 -2 0 2 4
27 -5 1
27 -5 1
27 -5 2
26 -5 1000
27 -5 1000
28 -5 1000



0 1
6 6
1 1 1 1 1 1
-6 -4 -2 0 2 4
1 16499763 1
1 16499763 1
1 16499763 2
1 16499763 1000
1 16499763 1000
2 16499763 1000


0 1
5 1
1 1 1 1 1
1 2 3 4 5
1 0 2

0 1
5 1
1 1 1 1 1
1 2 3 4 5
1 6 100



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
