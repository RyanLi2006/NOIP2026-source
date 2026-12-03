#include<bits/stdc++.h>
using namespace std;
long long c,t;
long long n,q,fans;
long long a[325000],b[325000],u[325000],v[325000],w[799000],r[799000];
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	for(;t>0;t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
		for(int i=1;i<=n;i++) cin>>u[i]>>v[i];
		for(int i=1;i<=q;i++) cin>>w[i]>>r[i];
		fans=1e9+7;
		for(int i=1;i<=n;i++) fans=min(fans,a[i]);
		cout<<fans<<' ';
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}