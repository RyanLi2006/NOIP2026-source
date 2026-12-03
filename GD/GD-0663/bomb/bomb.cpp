#include<bits/stdc++.h>
using namespace std;
const int N=2e5+5;
int T,n,q,a[N],b[N],c;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>T;
	while(T--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i]>>b[i];
		sort(b+1,b+1+n);
		for(int i=1;i<n;i++)
		{
			int u,v;
			cin>>u>>v;
		}
		while(q--)
		{
			int w,r;
			cin>>w>>r;
			cout<<b[n-w-1]<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
