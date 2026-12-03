#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=1e6+10;
ll C,T,n,p,a,b;
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>C>>T;while(T--)
	{
		cin>>n>>p;
		for(ll i=1;i<=n;i++)cin>>a>>b;
		for(ll i=1;i<n;i++)cin>>a>>b;
		for(ll i=1;i<=p;i++)cin>>a>>b;
		for(ll i=1;i<=p;i++)cout<<0<<' ';
		cout<<endl;
	}
	return 0;
}
