#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q,b,y,r;
bool book=0;
long long a[500010],x[500010],f[500010];
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		book=0;
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		for(int i=1;i<=n;i++)
		{
			f[x[i]]=a[i];
		}
		while(q--)
		{
			book=0;
			cin>>b>>y>>r;
			for(int i=1;i<=r;i++)
			{
				if(book==0)
				{
					if(f[y+1]!=0)
					{
						if(b>=f[y+1])
						{
						
							b+=f[y+1],y++;
						}
						else book=1;
					}
					else continue;
				}
				if(book==1)
				{
					if(f[y-1]!=0)
					{
						if(b>=f[y-1])
						{
						
							b+=f[y-1],y--;
						}
						else book=0;
					}
					else continue;
				}				
			}cout<<b<<" ";
		}
		cout<<endl;
	}
	return 0;
}
