#include<bits/stdc++.h>
#define ll long long
#define PII pair<int,int>
using namespace std;

template<typename T1,typename T2>
inline void MAX(T1 &a,T2 b) {a=a<b?b:a;}
template<typename T1,typename T2>
inline void MIN(T1 &a,T2 b) {a=a<b?a:b;}

ll a,b,c,ans;

void check(int x)
{
	ll ta=(a+x-1)/x*x,tb=(b+x-1)/x*x;
	MIN(ans,ta*tb/__gcd(ta,tb));
}

void work()
{
	cin>>a>>b; ans=9e18;
	c=abs(a-b);
	if (!c) {cout<<a<<"\n"; return;}
	
	for (int i=1;i*i<=c;i++)
		if (c%i==0) check(i),check(c/i);
	cout<<ans<<"\n";
}

int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int t; cin>>t>>t;
	while (t--) work();

	return 0;
}


