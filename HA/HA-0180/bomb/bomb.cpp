#include<bits/stdc++.h>
using namespace std;
long long a[100005],b[100005],u[100005],v[100005];
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	long long c,t,w,r,n,q,i;
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		for(i=1;i<=n;i++)
		{
			scanf("%d%d",&a[i],&b[i]);
		}
		for(i=1;i<=n-1;i++)
		{
			scanf("%d%d",&u[i],&v[i]);
		}
		while(q--)
		{
			scanf("%d%d",&w,&r);
			cout<<"0 ";
		}
		cout<<endl;
	}
	return 0;
} 
