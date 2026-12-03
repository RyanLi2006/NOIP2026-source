#include<bits/stdc++.h>
using namespace std;
long long c,t,n,p,a,b,x,y,k,s=0,w,m;
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	for(int i=1;i<=t;i++) 
	{
		scanf("%lld%lld",&n,&p);
		int s=-1;
		for(int j=1;j<=n;j++)
		{
			int a;
			cin>>a;
			s+=a;
		}
		 cout<<s; 
	}
	return 0; 
}
