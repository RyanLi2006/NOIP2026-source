#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=1e6+10,mod=1e9+7;
ll C,T,n,p,s,a[N];
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>C>>T;while(T--)
	{
		cin>>n>>p;
		for(ll i=1;i<=n;i++)cin>>a[i];
		if(n==1&&a[1]==0)cout<<p+1<<endl;
		else if(n==1&&a[1])
		{for(ll i=2,t=p;i<=a[1];i++)p*=t;cout<<p<<endl;}
	}
	return 0;
}
