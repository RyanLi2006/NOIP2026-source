#include<bits/stdc++.h>
using namespace std;
const int MAXM=5e5+5;
const int MAXN=6e5+5;
int c,t,a[MAXM],x[MAXM],b[MAXN],y[MAXN],r[MAXN];
void fight(int i,int j)
{
	if(b[j]>=a[i])
	{
		b[j]+=a[i];
		a[i]=0;
		x[i]=0;
		r[j]--;
	}
	else
	{
		for(int k=i;k>=0;k--)
		{
			if(r[j]==0) break;
			r[j]--;
			fight(k,j);
		}
	}
}
int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("r","brave.in",stdin);
	freopen("w","brave.out",stdout);
	cin>>c>>t;
	while(t--)
	{
		int n,q;
		cin>>n>>q;
		memset(x,0,sizeof(x));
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
			cin>>b[j]>>y[j]>>r[j];
			if(x[y[j]]!=0)
			{
				if(b[y[j]]>=a[y[j]]) b[y[j]]+=a[y[j]];
				else 
				{
					cout<<b[y[j]]<<" ";
					continue;
				}
			}
			for(int i=y[j]+1;i<=n;i++)
			{
				fight(i,j);
			}
			cout<<b[j]<<" ";
		}
		cout<<'\n';
	}
	return 0;
} 
