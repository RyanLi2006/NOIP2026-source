#include<bits/stdc++.h>
using namespace std;
long long n,m;
long long mygcd(int x,int y)
{
	if(x<y) swap(x,y);
	if(!y) return x;
	return mygcd(y,x%y);
}
void solve()
{
	cin>>n>>m;
	if(n>m) swap(n,m);
	long long d=m-n;
	if(d==1) {cout<<n*m<<"\n";return ;}
	long long ans=n/mygcd(n,m)*m;
	for(int i=1;i<=sqrt(d);i++)
	{
		if(d%i==0)
		{
			int x=i;
			if(x!=1)
			{
				long long nn=(x-n%x)+n,mm=(x-m%x)+m;
				ans=min(ans,nn/mygcd(nn,mm)*mm);
			}
			x=d/i;
			if(x!=1)
			{
				long long nn=(x-n%x)+n,mm=(x-m%x)+m;
				ans=min(ans,nn/mygcd(nn,mm)*mm);
			}
		}
	}
	cout<<ans<<"\n";
	return ;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--) solve();
	return 0;
}