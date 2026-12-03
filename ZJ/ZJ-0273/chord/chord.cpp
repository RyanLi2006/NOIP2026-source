#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m,t,c,ans;
void solve()
{
	cin>>n>>m;
	ans=n*m/__gcd(n,m);
	if(n>m)swap(m,n);
	if(n==m)
	{
		cout<<ans<<'\n';
		return ;
	}
	int del=m-n;
	for(int i=1;i*i<=del;i++)
	{
		if(del%i==0)
		{
			int p=del/i;
			int nn=i*(n%i==0?n/i:n/i+1);
			int mm=del+nn;
			ans=min(ans,nn*mm/__gcd(nn,mm));
			int nnn=p*(n%p==0?n/p:n/p+1);
			int mmm=del+nnn;
			ans=min(ans,nnn*mmm/__gcd(nnn,mmm));
		}
	}
	cout<<ans<<endl;
	return ;
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--)solve();
	return 0;
}
