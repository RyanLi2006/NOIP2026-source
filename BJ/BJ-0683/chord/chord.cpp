#include<bits/stdc++.h>	
using namespace std;
const long long INF=2e18;
long long solve(long long a,long long b)
{
	long long k=abs(a-b);
	if(k==0)return a;
	if(k==1)return a*b;
	long long x,y,ans=a*b/__gcd(a,b);
	for(int i=1;i*i<=k;i++)
	{
		if(k%i!=0)continue;
		long long l=k/i;
		x=a+l-a%l;
		y=b+l-b%l;
		ans=min(ans,x*y/l);
	}
	return ans;
	
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	int c,t;
	long long a,b;
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;
		cout<<solve(a,b)<<"\n";
	}
	return 0;
}
