#include<bits/stdc++.h>
using namespace std;
using llt=long long;
llt a,b,ans;
llt gcd(llt x,llt y)
{
	if(x==0) return y;
	return gcd(y%x,x);
}
void solve()
{
	cin>>a>>b;
	if(a<b) swap(a,b);
	ans=a*b/gcd(a,b);
	for(llt i=1;i*i<=a-b;i++)
	{
		if((a-b)%i==0)
		{
			llt x=(a+i-1)/i*i-a;
			ans=min(ans,(a+x)*(b+x)/i);
			llt j=(a-b)/i;
			x=(a+j-1)/j*j-a;
			ans=min(ans,(a+x)*(b+x)/j);
		}
	}
	cout<<ans<<"\n";
}
int main()
{
//	system("fc chord6.ans chord.out");
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		solve();
	}
	return 0;
}
