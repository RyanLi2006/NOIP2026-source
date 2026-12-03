#include<bits/stdc++.h>
using namespace std;
long long c,T,a,b,d,ans;

long long gcd(long long x,long long y)
{
	if(x<y)
		swap(x,y);
	if(x % y == 0)
		return y;
	return gcd(y,x%y);
}

long long nxt(int a,int t)
{
	if(a%t == 0)
		return a;
	return (a/t+1)*t;
}

int main()
{
	ios::sync_with_stdio(false);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	cin>>c>>T;
	while(T--)
	{
		cin>>a>>b;
		if(a>b)
			swap(a,b);
		d = b-a;
		ans = a*b/gcd(b,a);
		long long t;
		for(int i=1;i<=sqrt(d);i++)
		{
			if(d%i != 0)
				continue;
			
			t = i;
			if(nxt(a,t)-a == nxt(b,t)-b)
				ans = min(ans,nxt(a,t)*nxt(b,t)/gcd(nxt(b,t),nxt(a,t)));
				
			t = d/i;
			if(nxt(a,t)-a == nxt(b,t)-b)
				ans = min(ans,nxt(a,t)*nxt(b,t)/gcd(nxt(b,t),nxt(a,t)));
		}
		cout<<ans<<endl;
	}
	
	return 0;
} 
