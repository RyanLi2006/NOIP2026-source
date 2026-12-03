#include<bits/stdc++.h>
using namespace std;
const int N=2e5+5;
int c,t;
int n,q;
int a[N],b[N];
int main()
{
//	freopen("bomb.in","r",stdin);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
		for(int i=1;i<n;i++)
		{
			int u,v;
			cin>>u>>v;
		}
		sort(b+1,b+1+n);
		while(q--)
		{
			int w,r;
			long long ans=0;
			for(int i=1;i<=n-w;i++)
			{
				ans+=b[i];
			}
			cout<<ans<<endl;
		}
	}
	return 0;
}
