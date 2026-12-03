#include<iostream>
#include<algorithm>
#include<cstring>
using namespace std;
#define int long long
int a[500005],b[500005];
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		memset(a,0,sizeof(a));
		memset(b,0,sizeof(b));
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		for(int i=1;i<=n;i++)
		{
			cin>>b[i];
		}
		while(q--)
		{
			int x,cur,t;
			cin>>x>>cur>>t;
			int l=upper_bound(b+1,b+n+1,cur)-b-1,r=upper_bound(b+1,b+n+1,cur)-b;
			int f=1;
			while(t)
			{
				if(f==1&&r>n)
					break;
				if(f==1&&b[r]-cur>t)
					break;
				if(f==0&&l<1)
					break;
				if(f==0&&cur-b[l]>t)
					break;
				if(a[l]>x&&a[r]>x)
					break;
				if(f==1)
				{
					t-=(b[r]-cur);
					cur=b[r];
					if(x>=a[r])
					{
						x+=a[r];
						r++;
					}
					else
					{
						f=0;
					}
				}
				else
				{
					t-=(cur-b[l]);
					cur=b[l];
					if(x>=a[l])
					{
						x+=a[l];
						l--;
					}
					else
					{
						f=1;
					}
				}
			}
			cout<<x<<" ";
		}
		cout<<endl;
		
	}
} 