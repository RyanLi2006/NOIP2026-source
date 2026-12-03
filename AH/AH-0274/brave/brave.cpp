#include<bits/stdc++.h>
using namespace std;
const long long N=6e5+1;
int c,t;
struct pot{
	long long last,next,pst,gj;
};
int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		pot a[N];
		long long n,q,x,p,t;
		cin>>n>>q;
		for(int i=1;i<=n;i++)
			cin>>a[i].gj;
		for(int i=1;i<=n;i++)
			cin>>a[i].pst;
		for(int i=1;i<=q;i++)
		{
			cin>>x>>p>>t;
			long long f=0;
			for(int i=1;i<=n;i++)
			{
				if(p+t<a[i].pst||a[i].gj>x)
				{
					cout<<x<<" ";
					break;
				}
				else
				{
					x+=a[i].gj;
					f++;
				}
			}
			if(f==n)
				cout<<x<<" ";
		}
		cout<<endl;
	}
	return 0;
}
