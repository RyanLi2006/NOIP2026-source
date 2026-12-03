#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b;
long long gcd(long long a,long long b)
{
	if(b==0) return a;
	return gcd(b,a%b);
}
long long min(long long a,long long b){return a<b?a:b;}
void solve()
{
	cin>>a>>b;
	long long s=abs(a-b),ans=a*b/gcd(a,b);
	for(int i=1;i<=sqrt(s);i++)
	{
		if(s%i!=0) continue;
		int j=s/i;
		ans=min(ans,min(i*((a-1)/i+1)*((b-1)/i+1),j*((a-1)/j+1)*((b-1)/j+1)));
	}
	cout<<ans<<'\n';
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin.tie(nullptr)->ios::sync_with_stdio(false);
	cin>>c>>t;
	while(t--) solve();
	return 0;
}
