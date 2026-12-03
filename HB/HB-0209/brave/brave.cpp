#include<bits/stdc++.h>
using namespace std;
int c,t,n,b,q,at,po,fx=-1;
long long r;
int a[600005];
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	for(int k=0;k<t;k++)
	{
		cin>>n>>q;
		int pos,atk;
		for(int i=0;i<n;i++)
		{
			cin>>atk>>pos;
			a[pos]=atk;
		}
		for(int j=0;j<q;j++)
		{
			cin>>at>>po>>r;
			int p=po,cnt=0;
			if(cnt==n)
			{
				break;
			}
			if(po>pos)
			{
				cout<<at<<" ";
				continue;
			}
			else
			{
				for(int i=0;i<r;i++)
				{
					if(fx==-1)
					{
						p++;
					}
					else
					{
						p--;
					}
					if(a[p]!=0)
					{
						if(at>=a[p])
						{
							at+=a[p];
							a[p]=0;
							cnt++;
						}
						else
						{
							fx=-fx;
						}
					}
				}
			}
			cout<<at<<" ";
		}
	}
	return 0;
}
