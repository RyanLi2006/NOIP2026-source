#include<bits/stdc++.h>
#define int long long 
using namespace std;
int c,t,n,q,a[500010],x[500010];
struct Node
{
	int b,y,r;
}b[500010];
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--)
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
		for(int i=1;i<=q;i++)
		{
			cin>>b[i].b>>b[i].y>>b[i].r; 
		} 
		for(int i=1;i<=q;i++)
		{
			int tmp=b[i].b,tmp2=b[i].y,tmp3=1;
			for(int j=1;j<=b[i].r;j++)
			{
				tmp2+=tmp3;
				for(int k=1;k<=n;k++)
				{
					if(x[k]==tmp2)
					{
						if(a[k]<=tmp)
						{
							tmp+=a[k];
						}
						else
						{
							tmp3=-tmp3;
						}
						break;
					}
				}
			}
			cout<<tmp<<" ";
		}
		cout<<"\n";
	}
	return 0;
} 
