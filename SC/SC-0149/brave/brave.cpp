#include<bits/stdc++.h>
using namespace std;
int c,t,n,q,a[600010],z[600010],ma,as,vis[600010];
void dfs(int x,int dir,int nl,long long ti,int lst)
{
	if((x==n+1&&dir==1)||(x==1&&dir==0)||ti<0)
	{
		as=nl;
		return;
	}
	if(dir==0)
	{
		if(vis[x-1])
			dfs(x-1,dir,nl,ti-z[x]+z[x-1],1);
		else if(nl>=a[x-1])
		{
			vis[x-1]=1;
			dfs(x-1,dir,nl+a[x-1],ti-z[x]+z[x-1],1);
			vis[x-1]=0;
		}
		else
		{
			if(lst==0)
			{
				as=nl;
				return;
			}
			dfs(x,dir^1,nl,ti-2*(z[x]-z[x-1]),0);
		}
	}
	else
	{
		if(vis[x])
			dfs(x+1,dir,nl,ti-z[x+1]+z[x],1);
		else if(nl>=a[x])
		{
			vis[x]=1;
			dfs(x+1,dir,nl+a[x],ti-z[x+1]+z[x],1);
			vis[x]=0;
		}
		else
		{
			if(lst==0)
			{
				as=nl;
				return;
			}
			dfs(x,dir^1,nl,ti-2*(z[x+1]-z[x]),0);
		}
	}
}
long long qz[500010],mm[500010];
int Z[500010];
map<long long,long long> mp,mp1;
void dfsc(int x,int nl,int ned)
{
//	cout<<x<<' '<<nl<<' '<<ned<<'\n';
	if(x==n+1)
		return;
	mm[x-1]=ned;
	if(nl>=a[x])
		dfsc(x+1,nl+a[x],ned);
	else
		dfsc(x+1,2*a[x],ned+a[x]-nl);
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		ma=0;
		for(int i=1;i<=n;i++)
			cin>>a[i],ma=max(ma,a[i]);
		for(int i=1;i<=n;i++)
			cin>>z[i];
//		if((1<=c&&c<=2)||(4<=c&&c<=6))
//		{
//			
//		}
//		if(c==3||(10<=c&&c<=12))
//		{
//			while(q--)
//			{
//				int nl,zb,ti;
//				cin>>nl>>zb>>ti;
//				int x=1;
//				for(int i=1;i<=n;i++)
//				{
//					if(zb>z[i])
//						x=i+1;
//					else
//						break;
//				}
//				dfsb(x,1,nl,ti-(z[x]-zb),1);
//			}
//		}
		if(15<=c&&c<=17)
		{
			Z[0]=-1e9-5;
			mm[n]=1e18;
			dfsc(1,0,0);
			mp1[0]=0;
			for(int i=1;i<=n;i++)
				qz[i]=qz[i-1]+a[i],Z[i]=-z[i],mp[z[i]]=qz[i-1],mp1[mm[i]]=i;
//			for(int i=0;i<=n;i++)
//				cout<<mp1[mm[i]]<<' ';
//			cout<<'\n'; 
//			for(int i=0;i<=n;i++)
//				cout<<mm[i]<<' ';
//			cout<<'\n';
			while(q--)
			{
				int nl,zb;
				long long ti;
				cin>>nl>>zb>>ti;
				int x=1;
				for(int i=1;i<=n;i++)
				{
					if(zb>z[i])
						x=i+1;
					else
						break;
				}
//				for(int i=0;i<=n;i++)
//					cout<<mm[i]<<' ';
//				cout<<'\n';
//				cout<<nl<<'\n';
				long long zz=*lower_bound(mm,mm+n+2,nl);
//				cout<<"zz  "<<zz<<' '<<mp1[zz]<<'\n';
//				return 0;
				if(zz==1e18)
				{
					if(z[n]-zb<=ti)
						cout<<nl+qz[n]<<' ';
					else
					{
						int zzz=*lower_bound(Z,Z+n+1,-nl-ti);
//						for(int i=1;i<=n;i++)
//							cout<<Z[i]<<' ';
//						cout<<'\n';
//						cout<<-nl-ti<<'\n';
//						cout<<"xxx "<<zzz<<' '<<mp[-zzz]<<'\n';
						if(zzz=-1e9-5)
						{
							cout<<nl<<' ';
						}
						else
							cout<<mp[-zzz]+nl<<' ';
					}
				}
				else if(z[mp1[zz]]-zb<=ti)
					cout<<qz[mp1[zz]]+nl<<' ';
				else
				{
//					cout<<"二 ";
					int zzz=*lower_bound(Z,Z+n+1,-nl-ti);
					if(zzz=-1e9-5)
					{
						cout<<nl<<' ';
					}
					else
						cout<<mp[-zzz]+nl<<' ';
				}
			}
			cout<<'\n';
			mp.clear();
			mp1.clear();
			continue;
		}
		while(q--)
		{
			int nl,zb;
			long long ti;
			cin>>nl>>zb>>ti;
			int x=1;
			for(int i=1;i<=n;i++)
			{
				if(zb>z[i])
					x=i+1;
				else
					break;
			}
			dfs(x,1,nl,ti-(z[x]-zb),1);
			cout<<as<<' ';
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

0 1
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100

0 1
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

15 1
5 5
4 2 11 3 1
-2 0 3 6 9
4 -4 10
6 -10 20
6 -10 12
3 -8 100
10 -3 5
*/