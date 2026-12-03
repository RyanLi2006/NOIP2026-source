#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int maxn=5e5+7;
ll a[maxn],pos[maxn],pre[maxn];
int id,t;
void solve1()
{
	while(t--)
	{
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		for(int i=1;i<=n;i++)
			cin>>pos[i];
		while(q--)
		{
			int x;
			ll w,y;
			cin>>w>>x>>y;
			if(x>pos[n])
			{
				cout<<w;
				if(q)
					cout<<' ';
				continue;
			}
			int p=lower_bound(pos+1,pos+n+1,x)-pos;
			int l=p-1,r=p,flg=1,zh=0;
			while(1)
			{
				if(r>n)
					break;
				if(flg)
				{
					if(y<pos[r]-x)
						break;
					y-=pos[r]-x;
					x=pos[r];
					if(w>=a[r])
					{
						w+=a[r];
						r++;
						if(r>n)
							break;
						zh=0;
					}
					else
					{
						if(zh==1)
							break;
						zh=1;
						flg^=1;
					}
					continue;
				}
				if(l<1)
					break;
				if(y<x-pos[l])
					break;
				y-=x-pos[l];
				x=pos[l];
				if(w>=a[l])
				{
					w+=a[l];
					l--;
					if(l<1)
						break;
					zh=0;
				}
				else
				{
					if(zh==1)
						break;
					zh=1;
					flg^=1;
				}
			}
			cout<<w;
			if(q)
				cout<<' ';
		}
		cout<<'\n';
	}
	return ;
}
void solve2()
{
	while(t--)
	{
		int n,q;
		ll mx=0;
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
			pre[i]=pre[i-1]+a[i];
			mx=max(mx,a[i]);
		}
		for(int i=1;i<=n;i++)
			cin>>pos[i];
//		cout<<mx<<'\n';
		while(q--)
		{
			ll w,x,y;
			cin>>w>>x>>y;
			if(x>pos[n])
			{
				cout<<w;
				if(q)
					cout<<' ';
				continue;
			}
			int p=lower_bound(pos+1,pos+n+1,x)-pos;
			int l=p-1,r=p,flg=1,zh=0;
			while(1)
			{
				if(r>n)
					break;
				if(flg)
				{
					if(y<pos[r]-x)
						break;
//					cout<<w<<' '<<mx<<'\n';
					if(w>=mx)
					{
						int qx=upper_bound(pos+1,pos+n+1,x+y)-pos-1;
						w+=pre[qx]-pre[r-1];
//						cout<<r-1<<' '<<qx<<'\n';
						break;
					}
					y-=pos[r]-x;
					x=pos[r];
					if(w>=a[r])
					{
						w+=a[r];
						r++;
						if(r>n)
							break;
						zh=0;
					}
					else
					{
						if(zh==1)
							break;
						zh=1;
						flg^=1;
					}
					continue;
				}
				if(l<1)
					break;
				if(y<x-pos[l])
					break;
				if(w>=mx)
				{
					int qx=lower_bound(pos+1,pos+n+1,x-y)-pos;
					w+=pre[l]-pre[qx-1];
					break;
				}
				y-=x-pos[l];
				x=pos[l];
				if(w>=a[l])
				{
					w+=a[l];
					l--;
					if(l<1)
						break;
					zh=0;
				}
				else
				{
					if(zh==1)
						break;
					zh=1;
					flg^=1;
				}
			}
			cout<<w;
			if(q)
				cout<<' ';
		}
		cout<<'\n';
	}
	return ;
}
ll W[maxn],Mx[maxn];
void solve3()
{
	while(t--)
	{
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
			pre[i]=pre[i-1]+a[i];
			W[i]=a[i]-pre[i-1];
			Mx[i]=max(Mx[i-1],W[i]);
//			cout<<W[i]<<" \n"[i==n];
		}
		for(int i=1;i<=n;i++)
			cin>>pos[i];
		while(q--)
		{
			ll w,x,y;
			cin>>w>>x>>y;
			int p=upper_bound(pos+1,pos+n+1,x+y)-pos-1;
			int pp=upper_bound(Mx+1,Mx+p+1,w)-Mx-1;
			cout<<w+pre[pp];
			if(q)
				cout<<' '; 
		}
		cout<<'\n';
	}
	return ;
}
int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
//	freopen("brave7.in","r",stdin);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>id>>t;
	if(id>=1 && id<=9)
		solve1();
	else if(id>=10 && id<=12)
		solve2();
	else if(id>=15 && id<=17)
		solve3();
	else
		solve2();
	return 0;
}
/*
0 1
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
*/

