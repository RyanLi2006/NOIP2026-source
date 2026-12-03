#include<bits/stdc++.h>
using namespace std;
const int N=1e6+5;
#define LL long long
LL a,b;
LL gcd(LL a,LL b)
{
	if(!a)
		return b;
	return gcd(b%a,a);
}
LL lcm(LL a,LL b)
{
	return a/gcd(a,b)*b;
}
LL sol(LL k)
{
	LL aa=a/k*k,bb;
	if(aa<a)
		aa+=k;
	bb=aa-a+b;
	return lcm(aa,bb);
}
void solve()
{
	
	cin>>a>>b;
	if(a>b)
		swap(a,b);
	LL d=b-a;
	LL ans=lcm(a,b);
	if(d)
		ans=min(ans,sol(d));
	for(int i=2;i<=d/i;i++)
	{
		if(d%i)
			continue;
		ans=min(ans,sol(i));
		ans=min(ans,sol(d/i));
	}
	cout<<ans<<"\n";
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int C,T;
	cin>>C>>T;
	while(T--)
		solve();
	return 0;
}  
