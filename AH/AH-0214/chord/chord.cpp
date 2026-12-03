#include <bits/stdc++.h>
#define int long long
using namespace std;
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,n;
	cin>>c>>n;
	for(int k=1;k<=n;k++)
	{
		int a,b,ans=INT_MAX;
		cin>>a>>b;
		if(abs(a-b)==1) cout<<a*b<<endl;
		else if(a==b) cout<<a<<endl;
		else{
			for(int i=0;i<=1002;i++)
			{
				if(i!=0)a++,b++;
				int s=a*b,aa=a,bb=b,m;
				while(__gcd(aa,bb)!=1)
				{
					m=__gcd(aa,bb);
					aa/=m,bb/=m;
					s/=m;
				}
				if(s<ans) ans=s;
			}
			cout<<ans<<endl;
		}
	}
	return 0;
}
