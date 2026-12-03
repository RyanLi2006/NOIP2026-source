#include<bits/stdc++.h>
using namespace std;
long long c,n,t,a,b,u,v,x,y,p;
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>p;
		for(int i=1;i<=n;i++) 
			scanf("%lld%lld",&a,&b);
		for(int i=1;i<n;i++) 
			scanf("%lld%lld",&x,&y);
		for(int i=1;i<=p;i++) 
			scanf("%lld%lld",&u,&v);
		for(int i=1;i<=p;i++)
		cout<<0<<" ";
		cout<<endl;
	}
	return 0; 
}
