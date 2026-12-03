#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q,a[400001],x[400001],b,y,r,ans;
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	for(int i=1;i<=t;i++)
	{
		memset(x,0,sizeof(x));
		memset(a,0,sizeof(a));
		ans=0;
		cin>>n>>q;
		for(int j=1;j<=n;j++)
			cin>>a[j];
		for(int j=1;j<=n;j++)
			cin>>x[j];
		sort(a+1,a+1+t);
		sort(x+1,x+1+t);
		for(int j=1;j<=q;j++)
		{
			bool p=0,a2=0;
			int a1=0;
			cin>>b>>y>>r;
			for(int k=1;k<=r;k++)
			{
				if(!p)
					y--;
				else
					y++;
				for(int kk=1;kk<=n;kk++)
				{
					if((a1!=0&&a2)||(!p&&y<x[1])||(p&&y>x[n]))
						break;
					if(x[kk]==y)
					{
						if(a[kk]>b)
						{
							p=!p;
							if(a1!=0)
								a2=1;
						}
						else
						{
							b+=a[kk];
							a1=0;
							a2=0;
							a[kk]=0;
							x[kk]=0;
							sort(a+1,a+1+t);
							sort(x+1,x+1+t);
						}
						break;
					}
				}
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
}
