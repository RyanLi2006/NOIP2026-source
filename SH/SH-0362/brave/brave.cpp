#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll a[500005],x[500005],b,y,r,pos,beat,flag[500005],defeat;
bool face=true;
int n,q;
const int M=1e9+7;
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	for(int i=1;i<=t;i++)
	{
		memset(a,0,sizeof(a));
		memset(x,0,sizeof(x));
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		for(int i=1;i<=n;i++)
		{
			cin>>x[i];
		}
		for(int i=1;i<=q;i++)
		{
			cin>>b>>y>>r;
			beat=0;
			defeat=0;
			face=true;
			memset(flag,0,sizeof(flag));
			pos=y;
			if(pos>x[n])
			{
				cout<<b%M<<endl;
				continue;
			}
			while(r>0)
			{
				r--;
				if(face) pos++;
				else pos--;
				for(int i=1;i<=n;i++)
				{
					if(pos==x[i]&&!flag[i])
					{
						if(b>=a[i])
						{
							b+=a[i];
							flag[i]=true;
							beat++;
							defeat=0;
						}
						else
						{
							face=!(face);
							defeat++;
						}
					}
				}
				if(face)
				{
					if(pos>x[n])
					{
						cout<<b%M<<endl;
						break;
					}
				}
				else
				{
					if(pos<x[1])
					{
						cout<<b%M<<endl;
						break;
					}
				}
				if(beat==n||defeat==2)
				{
					cout<<b%M<<endl;
					break;
				}
			}
			if(r==0) cout<<b%M<<endl;
			}
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
