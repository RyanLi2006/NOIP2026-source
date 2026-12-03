#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N=500000+10;
int c,t;	
int a[N],x[N],b[N],y[N],r[N];
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>c>>t;
	while(t--)
	{
		int n,q;
		cin>>n>>q;
		memset(a,0,sizeof(a));
		memset(x,0,sizeof(x));
		memset(b,0,sizeof(b));
		memset(y,0,sizeof(y));
		memset(r,0,sizeof(r));
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)
		{
			cin>>x[i];
		}
		for(int i=1;i<=q;i++)
		{
			cin>>b[i]>>y[i]>>r[i];
		}
		for(int i=1;i<=q;i++)
		{
			int k=y[i];
			int flag=1;
			for(int j=r[i];j>=0;j--)
			{
				for(int l=1;l<=n;l++)
				{
					if(x[l]==k)
					{
						if(b[i]<a[l])
					    {
					        if(flag==1)flag=-1;
				            else flag=1;
					    }
				         else 
					    {
						    b[i]+=a[l];
					    }
					    break;
					}
				}
				k+=flag;
			}
			cout<<b[i]<<" ";
		}
		cout<<'\n';
	}
}
