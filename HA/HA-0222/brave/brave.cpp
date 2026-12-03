#include<bits/stdc++.h>
using namespace std;
#define ll long long
int c,t;
ll fi=100000009;
		ll ma[500005],mx[500005];
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	for(int k=1;k<=t;k++)
	{
		ll n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		cin>>ma[i];
		for(int i=1;i<=n;i++)
		{cin>>mx[i];
		fi=min(fi,mx[i]);
		}
		for(int i=1;i<=q;i++)
		{
			int sx,sa,ti;
			cin>>sa>>sx>>ti;
			if(sx<fi)
			{
				int cnt=1;
				ll now=0;
				while(now<ti)
				{
					sx++;
					if(sx==mx[cnt])
					{
						if(sa>=ma[cnt])
						sa+=ma[cnt];
						else
						{
							cout<<sa<<endl;
							break;
						}
						cnt++;
					}
					now++;
				}
				cout<<sa<<endl;
			}
			else{
				int cnt;
				for(int i=1;i<=n;i++)
				{
					if(sx<mx[i])
					{cnt=i;
					break;
					}
				}
				int now=0,pp=1;
				while(now<ti)
				{
					sx+=pp;
					if(sx==mx[cnt])
					{
						if(sa>=ma[cnt])
						sa+=ma[cnt],cnt+=pp,ma[cnt]=0;
						else
						{
						cnt-=pp;
						pp=pp*-1;
						}
					}
					now++;
				}
				cout<<sa<<endl;
			}
	}
	for(int i=1;i<=500005;i++)
	{
		ma[i]=0;
		mx[i]=0;
	}
	fi=100000009;
}
return 0;
}
