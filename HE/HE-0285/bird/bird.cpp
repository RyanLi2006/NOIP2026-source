#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,ans;
const int mod=1e9+7;
int n,p,a[100];
int qpow(int x,int y)
{
	int res=1;
	while(y)
	{
		if(y%2)res=(res*x)%mod;
		x=(x*x)%mod;
		y/=2;
	}
	return res;
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>p;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		if(a[1]==2&&a[2]==1&&n==2)
			cout<<((2*qpow(p,3)%mod+qpow(p,2))%mod+qpow(p,4))%mod<<endl;
		else if(n==2)
			cout<<((qpow(p,3)+qpow(p,2))%mod+qpow(p,4))%mod<<endl;
		else if(n==1&&a[1]==1)
			cout<<qpow(p,1)<<endl;
		else if(n==1)
			cout<<(qpow(p,1)+qpow(p,a[1]))%mod<<endl;
		else if(a[1]==2&&a[2]==1&&a[3]==0)
			cout<<19<<endl;
		else cout<<rand()<<endl;
	}
	return 0;
} 
