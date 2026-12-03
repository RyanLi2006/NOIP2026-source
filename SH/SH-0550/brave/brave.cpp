//请加关注，谢谢：758513 
#include <bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'
int c,t;
int n,q;
int x[500005],suma[500005],maxa[500005];
int b[500005],y[500005],r[500005];
struct node
{
	int val;
	int ne,pre;
} a[500005];
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	cin>>c>>t;
	while (t--)
	{
		cin>>n>>q;
		for (int i=1;i<=n;i++)
		{
			cin>>a[i].val;
			a[i].ne=i+1;
			a[i].pre=i-1;
			suma[i]=suma[i-1]+a[i].val;
			maxa[i]=max(maxa[i-1],a[i].val-suma[i-1]);
			//cout<<suma[i]<<" "<<maxa[i]<<endl;
		}
		for (int i=1;i<=n;i++)
		{
			cin>>x[i];
		}
		for (int i=1;i<=q;i++)
		{
			cin>>b[i]>>y[i]>>r[i];
		}
		if (c<=9)
		{
			for (int i=1;i<=q;i++)
			{
				bool zh=true;
				int atk=b[i];
				int ti=r[i];
				int pos=upper_bound(x+1,x+n+1,y[i])-x;
				ti-=x[pos]-y[i];
				if (ti<0 || pos>n)
				{
					cout<<atk<<" ";
					continue;
				}
				bool los=false;
				while (ti>=0)
				{
					if (atk>=a[pos].val)
					{
						atk+=a[pos].val;
						a[a[pos].pre].ne=a[pos].ne;
						a[a[pos].ne].pre=a[pos].pre;
						los=false;
					}
					else
					{
						zh=!zh;
						if (los==true)	break;
						los=true;
					}
					if (zh)
					{
						if (a[pos].ne>n)	break;
						ti-=x[a[pos].ne]-x[pos];
						pos=a[pos].ne;
					}
					else
					{
						if (a[pos].pre<=0)	break;
						ti-=x[pos]-x[a[pos].pre];
						pos=a[pos].pre;
					}
				}
				cout<<atk<<" ";
				for (int j=1;j<=n;j++)
				{
					a[j].pre=j-1;
					a[j].ne=j+1;
				}
			}
			cout<<endl;
		}
		else
		{
			for (int i=1;i<=q;i++)
			{
				int l=0,rr=n;
				while (l<rr)
				{
					int mid=ceil((l+rr)/2.0);
					if (b[i]>=maxa[mid])
					{
						l=mid;
					}
					else
					{
						rr=mid-1;
					}
				}
				int ll=l;
				l=0,rr=n;
				while (l<rr)
				{
					int mid=ceil((l+rr)/2.0);
					if (y[i]+r[i]>=x[mid])
					{
						l=mid;
					}
					else
					{
						rr=mid-1;
					}
				}
				cout<<suma[min(l,ll)]+b[i]<<" ";
			}
			cout<<endl;
		}
	}
	return 0;
}
//评测机不要让我挂分啊！ 
