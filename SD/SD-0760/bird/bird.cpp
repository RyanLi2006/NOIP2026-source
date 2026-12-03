#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define For(i,a,b) for(int i=a;i<=b;i++)
const int N=1e6+5;
const int P=1e9+7;
ll n,p,c,a[N],ans;
ll qpow(ll a,ll b)
{
	ll res=1;
	while(b)
	{
		if(b&1)res=(res*a)%P;
		a=(a*a)%P;
		b>>=1; 
	}
	return res;
}
void solve()
{
	cin>>n>>p;
	For(i,1,n)cin>>a[i],ans=(ans+qpow(p,a[i]))%P;
	cout<<ans<<endl;
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int T;
	cin>>c>>T;
	while(T--)solve();
	return 0;
}

