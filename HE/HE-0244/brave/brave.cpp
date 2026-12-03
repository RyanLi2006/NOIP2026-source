#include<bits/stdc++.h>
using namespace std;
int c,t;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		int p=1;
		long long n,q,t=0;
		cin>>n>>q;
		vector<long long> a(n+1,0),x(n+1,0),b(n+1,0),y(n+1,0),r(n+1,0);
		for(int i=1;i<=n;i++)
			scanf("%lld",&a[i]);
		for(int i=1;i<=n;i++)
			scanf("%lld",&x[i]);
		for(int i=1;i<=p;i++)
			scanf("%lld%lld%lld",&b[i],&y[i],&r[i]);
		while(--q&&t+1<=r[q])
		{
			t++;
			if(y[q]);
		}	 
	}
} 
