#include <bits/stdc++.h>
using namespace std;
const int N=5e5+7;
int a[N],x[N],n,q;
void work(int b,int y,long long tim)
{
	long long atr=b;
	int r=upper_bound(x+1,x+n+1,y)-x;
	int  l=r-1,now=y;
	int flag=1;
	while(tim>=0)
	{
		if(atr<a[r]&&atr<a[l])
		{
			break;
		}
		if(flag==1&&r>n)break;
		if(flag==0&&l<1)break;
		if(flag==1)
		{
			tim-=x[r]-now;
			now=x[r];
			if(tim<0)break;
			if(atr>=a[r])
			{
				atr+=a[r];
				r++;
			}
			else
			{
				flag=0;
			}
		}
		else
		{
			tim-=now-x[l];
			now=x[l];
			if(tim<0)break;
			if(atr>=a[l])
			{
				atr+=a[l];
				l--;
			}
			else
			{
				flag=1;
			}
		}
	}
	cout<<atr<<' ';
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		for (int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		for (int i=1;i<=n;i++)
		{
			cin>>x[i];
		}
		for (int i=1;i<=q;i++)
		{
			int b,y;
			long long r;
			cin>>b>>y>>r;
			work(b,y,r);
		}
		cout<<endl;
	}
	return 0;
}
