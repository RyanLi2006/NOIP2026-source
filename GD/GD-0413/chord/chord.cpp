#include<bits/stdc++.h>
using namespace std;
int C,t;
long long a,b,c;
inline long long gcd(long long a,long long b)
{
	if(b==0)return a;
	return gcd(b,a%b);
}
inline long long lcm(long long a,long long b)
{
	return a/gcd(a,b)*b;
}
void solve()
{
	cin>>a>>b;
	if(a>=b)swap(a,b);
	if(a==b){cout<<b<<"\n";return ;
	}
	c=b-a;
	long long minn=lcm(a,b);
	for(int i=1;i*i<=c;i++)
	{
		if(c%i==0)
		{
			long long p=((b-1)/i+1)*i;
			long long q=((a-1)/i+1)*i;
			minn=min(minn,lcm(p,q));
			long long x=c/i;
			p=((b-1)/x+1)*x;
			q=((a-1)/x+1)*x;
			minn=min(minn,lcm(p,q));
		}
	}
	cout<<minn<<"\n";
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>C>>t;
	while(t--)solve();
	return 0;
} 
