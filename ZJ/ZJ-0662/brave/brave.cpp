#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e6+100;
int a[N],x[N],b[N],y[N],r[N];
int dx[2]={1,-1};
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int n,q;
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
			cin>>b[i]>>y[i]>>r[i];
			
		}
		for(int i=1;i<=q;i++)
		{
			int cnt=0;
			int pos=y[i];
			while(r[i]>0)
			{
				pos+=dx[cnt];
				if(pos<x[1]||pos>x[n])
				{
					break;
				}
				int pos2=lower_bound(x+1,x+1+n,pos)-(x+1);
				int pos3=upper_bound(x+1,x+1+n,pos)-(x+1);
				if(cnt==0&&x[pos2+1]==pos)
				{
					if(b[i]>=a[pos2+1])
					{
						b[i]+=a[pos2+1];
					}
					else
					{
						cnt++;
						if(cnt>1)
						{
							cnt=0;
						}
					}
				}
				else if(cnt==1)
				{
					if(x[pos3]==pos)
					{
						if(b[i]>=a[pos3])
						{
							b[i]+=a[pos3];
						}
						else
						{
							//cout<<b[i]<<" ";
							break;
						}
					}
					
				}
				r[i]--;
			}
			cout<<b[i]<<" ";
		}
		cout<<"\n";
	}
	return 0;
}