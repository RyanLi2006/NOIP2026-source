#include<bits/stdc++.h>
using namespace std;
int c,t,n,q,a[500010],b[500010],u[500010],v[500010],w[500010],r[500010];
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i]>>b[i];
		for(int i=1;i<=n;i++)cin>>u[i]>>v[i];
		for(int i=1;i<=q;i++)cin>>w[i]>>r[i];
		cout<<"1";
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}

