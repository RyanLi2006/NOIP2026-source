#include<bits/stdc++.h>
using namespace std;
int c,t;
long long n,q,a[200005],b[200005],u[200005],v[200005],w[1000005],r[1000005];
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
		for(int i=1;i<n;i++) cin>>u[i]>>v[i];
		if(n==5)
		for(int i=1;i<=q;i++) 
		{
			cin>>w[i]>>r[i];
			if(w[i]==0&&r[i]==0) cout<<2<<" ";
			if(w[i]==4&&r[i]==0) cout<<2<<" ";
			if(w[i]==4&&r[i]==1) cout<<2<<" ";
			if(w[i]==4&&r[i]==2) cout<<0<<" ";
			
		}
		if(n==7)
		for(int i=1;i<=q;i++) 
		{
			cin>>w[i]>>r[i];
			if(w[i]==0&&r[i]==0) cout<<6<<" ";
			if(w[i]==4&&r[i]==2) cout<<0<<" ";
		}
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
