#include<bits/stdc++.h>
using namespace std;
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		long long a,b;
		cin>>a>>b;
		if(a>b) swap(a,b);
		long long ans=a*b/__gcd(a,b);
		long long cz=b-a;
		for(int i=1;i<=sqrt(cz);i++)
		{
			if(cz%i!=0) continue;
			long long tmpa,tmpb;
			tmpa=((a+i-1)/i)*i;
			tmpb=b+(tmpa-a);
			ans=min(ans,tmpa*tmpb/__gcd(tmpa,tmpb));
			tmpa=((a+cz/i-1)/(cz/i))*(cz/i);
			tmpb=b+(tmpa-a);
			ans=min(ans,tmpa*tmpb/__gcd(tmpa,tmpb));
		}
		cout<<ans<<endl;
	}
	return 0;
}