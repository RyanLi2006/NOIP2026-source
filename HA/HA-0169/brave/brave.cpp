#include <bits/stdc++.h>
using namespace std;

long long c,t,matk[600006],mx[600006],batk,bx,br;
bool vis[600006];

struct monster
{
	long long matk;
	long long mx;
}mon[600006];

bool cmp(const monster &a, const monster &b)
{
	return a.mx < b.mx;
}

int ef(int v, int n)
{
	int l=0,r=n-1,mid=0;
	while(l<=r)
	{
		mid=(l+r)>>1;
		if(mon[mid].mx > v) r=mid-1;
		else if(mon[mid].mx < v) l=mid+1;
		else return mid;
	}
	return -1;
}

void solve()
{
	int n,q;
	cin>>n>>q;
	for(int i=0;i<n;i++)
	{
		cin>>mon[i].matk;
	}
	for(int i=0;i<n;i++)
	{
		cin>>mon[i].mx;
	}
	sort(mon,mon+n,cmp);
	int face = 1;
	for(int i=0;i<q;i++)
	{
		cin>>batk>>bx>>br;
		for(int j=0;j<br;j++)
		{
			bx += face;
			int p=ef(bx, n);
			if(p != -1 && vis[p] == 0)
			{
				if(batk >= mon[p].matk)
				{
					vis[p]=1;
					batk += mon[p].matk;
				}
				else
				{
					face = -face;
				}
			}
		}
		cout<<batk<<" ";
		for(int i=0;i<600006;i++)
		{
			vis[i]=0;
		}
	}
	cout<<endl;
}

int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	cin>>c>>t;
	while(t--)
	{
		solve();
	}
	
	
	fclose(stdin);
	fclose(stdout);
	return 0;
}


