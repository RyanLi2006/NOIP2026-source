#include<bits/stdc++.h>
using namespace std;
int c,T;
const int qwe=5e5+5;
long long n,q;
long long a[qwe],x[qwe],b[qwe],y,r;
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	while(T--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		for(int i=1;i<=n;i++)
		{
			cin>>x[i];
		}
		for(int j=1;j<=q;j++)
		{
			cin>>b[j]>>y>>r;
			int zf=1;
			int cnt=0;
			while(r--)
			{
				if(cnt>=2)
				{
					cout<<b[j]<<' ';
					break;
				}
				y+=zf*1;
				for(int i=1;i<=n;i++)
				{
					if(y==x[i])
					{
						if(b[j]>=a[i])
						{
							b[j]+=a[i];
							for(int k=i;k<n;k++)
							{
								a[k]=a[k+1];
								x[k]=x[k+1];
							}
						}
						else
						{
							zf*=-1;cnt++;
						}
					}
				}
			
			}cout<<b[j]<<' ';
		}
		cout<<endl;
	}
	return 0;
}
