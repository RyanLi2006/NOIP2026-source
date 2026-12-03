#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e4+1;
const int M=1e9+7;
ll c,T,n,p,a[N],b[N];
ll qpow(ll a,ll m)
{
	if(m==0)return 1; 
	ll c=1;
	while(m/2)
	{
	   	if(m%2)
		    c=c*a%M;
		a=a*a%M;
		m=m/2;
	}
	return c%M;
}
void B()
{
	int m=n*n;
	ll ans=0;
	b[0]=1,b[m]=1;
	for(int i=1;i<m;i++)
	{
		if(i<=m/2)b[i]=i;
		else if(i>m-n)b[i]=m-1;
	}
	for(int i=0;i<=m;i++)
	{
		ans+=(b[i]*qpow(p,i))%M;
	}
	cout<<ans<<"\n";
}
int main()
{
	freopen("bird5.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>T;
	while(T--)
	{
		cin>>n>>p;
		for(int i=1;i<=n;i++)
		    cin>>a[i];
		B();
	}
	return 0;
}
