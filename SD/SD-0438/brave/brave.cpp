#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cmath>
#define int long long
using namespace std;
const int N=5e5+5,INF=1e18;
int n,q;
int a[N],x[N],sum[N],maxx[N];
//attack&where
int half(int xx)
{
	int l=1,r=n+1;
	while(l<=r)
	{
		int mid=(l+r)/2;
		if(x[mid]>xx)
		{
			r=mid-1;
		}
		else
		{
			l=mid+1;
			//cout << l << " "; 
		}
	}
	return l;//aim to go
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,T;
	cin >> c >> T;
	while(T--)
	{
		cin >> n >> q;
		//int minn=0;
		maxx[0]=-INF;
		for(int i=1;i<=n;i++)
		{
			cin >> a[i];
			sum[i]=sum[i-1]+a[i];
			maxx[i]=max(maxx[i-1],a[i]-sum[i-1]);
		}
		for(int i=1;i<=n;i++)
		{
			cin >> x[i];
			//minn=min(minn,x[i]);
		}
		x[n+1]=INF;
		for(int i=1;i<=q;i++)
		{
			int at,xw,tm;
			cin >> at >> xw >> tm;
			if(xw<x[1]&&n>=10000)
			{
				int ans=0;
				int l=1,r=n+1;
				while(l<=r)
				{
					int mid=(l+r)/2;
					if(x[mid]<=tm+xw)
					{
						l=mid+1;
						ans=mid;
					}
					else
					{
						r=mid-1; 
					}
				}
				r=ans,l=1;
				ans=0;
				while(l<=r)
				{
					int mid=(l+r)/2;
					if(maxx[mid]<=at)
					{
						l=mid+1;
						ans=mid;
					}
					else
					{
						r=mid-1;
					}
				}
				if(i==q) cout << at+sum[ans];
				else cout << at+sum[ans] << " ";
				continue;
			}
			int r=half(xw),l=r-1,pc=1,fl=0,fr=0,now=xw;
			while(tm>=0)
			{
				if((l<=0&&pc==0)||(r>n&&pc==1)) break;
				if(fl==1&&fr==1) break;
				if(pc==1)
				{
					tm-=(x[r]-now);
					now=x[r];
					//cout << tm << ";";
					if(tm<0) break;
					if(at>=a[r])
					{
						//cout << at << ";";
						at+=a[r];
						fr=0;
						r++;
					}
					else
					{
						pc=0;
						fl=1;
					}
				}
				else if(pc==0)
				{
					tm-=(now-x[l]);
					now=x[l];
					if(tm<0) break;
					if(at>=a[l])
					{
						at+=a[l];
						fl=0;
						l--;
					}
					else
					{
						pc=1;
						fr=1;
					}
				}
			}
			if(i==q) cout << at;
			else cout << at << " ";
		}
		if(T==0) continue;
		cout << endl;
	}
	return 0;
}


