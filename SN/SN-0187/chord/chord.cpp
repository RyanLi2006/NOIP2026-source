//SN-0187 丁婉馨 西安高新第一中学 
#include<bits/stdc++.h>
using namespace std;
#define int long long
signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		if(abs(a-b)==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		if(a==b)
		{
			cout<<a<<endl;
			continue;
		}
		if(a%b==0||b%a==0)
		{
			cout<<max(a,b)<<'\n';
			continue;
		}
		int Gcd=__gcd(a,b);
		if(Gcd!=1)
		{
			int tmp1=a/Gcd;
			int tmp2=b/Gcd;
			cout<<tmp1*tmp2*Gcd<<'\n';
			continue;
		}
		int n=max(a,b);
		int ans=0x3f3f3f3f;
		for(int i=1;i<=n;i++)
		{
			int res=0x3f3f3f3f;
			int num1=a+i;
			int num2=b+i;
			int x=__gcd(num1,num2);
			if(x!=1)
			{
				int tmp1=num1/x;
				int tmp2=num2/x;
				res=tmp1*tmp2*x;
			}
			ans=min(ans,res);
		}
		cout<<ans<<'\n';
	}
	return 0;
}
