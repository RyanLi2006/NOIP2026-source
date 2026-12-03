#include<bits/stdc++.h>
using namespace std;
const int N = 4e5 + 5;
int n,q,a[N],b[N];
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--)
	{
		cin>>n>>q;
		int u,v,w,r;
		long long ans = 0;
		for(int i = 1;i<=n;i++) cin>>a[i]>>b[i];
		for(int i=1;i<=n;i++) cin>>u>>v;
		for(int i=1;i<=q;i++)
		{
			cin>>w>>r;
			sort(a+1,a+n+1);
			int sum = w + r;
			for(int j=1;j<=sum;j++) ans+=a[j];
			cout<<0<<' ';
		}
	}
}
