#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+10,M=9e18+10;
int t,a[N],x[N];
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>t>>t;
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
		x[0]=-M;
		while(q--)
		{
			int b,plc,r,p;
			bool f=1;
			cin>>b>>plc>>r;
			p=lower_bound(x+1,x+n+1,plc)-x;
			if(p>n||(b<a[p]&&(p==1&&b<a[p-1])))
			{
				cout<<b<<" ";
				continue;
			}
			for(int i=p-1,j=p;i>=0&&j<=n&&r;)
			{
				while(b>=a[j]&&j<=n&&r>=0)
				{
					if(f)
					{
						r-=x[j]-plc;
						f=0;
					}
					else
					{
						r-=x[j]-x[j-1]; 
					}
					b+=a[j];
					j++;
				}
				if(r<0)
				{
					b-=a[j-1];
					break;
				}
				if(j>n)
				{
					break;
				}
				while(b>=a[i]&&i>=0&&r>=0)
				{
					if(f)
					{
						r-=plc-x[i];
						f=0;
					}
					else
					{
						r-=x[i+1]-x[i]; 
					}
					b+=a[i];
					i--;
				}
				if(r<0)
				{
					b-=a[i+1];
					break;
				}
				if(i<0)
				{
					break;
				}
				if(b<a[i]&&b<a[j])
				{
					break;
				}
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
	return 0;
}
//gei dian fen ba
//ru guo T2 zai lv ji yi xia na jiu shen le
