#include<bits/stdc++.h>
using namespace std;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		long long a,b,ans=1e18;
		cin>>a>>b;
		long long x=abs(a-b);
		for(int i=0;i<=x;i++)
		{
			ans=min(ans,(a+i)/__gcd(a+i,b+i)*(b+i));
		}
		cout<<ans<<'\n';
	}
	return 0;
} 
