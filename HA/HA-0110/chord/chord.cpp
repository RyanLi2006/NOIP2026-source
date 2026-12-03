#include<bits/stdc++.h>
#define int long long
using namespace std;
int solve(int a,int b,int cz)
{
	int ac=a/cz+1,bc=b/cz+1;
	int anum=ac*cz,bnum=bc*cz,ans2=anum/__gcd(anum,bnum)*bnum;
	return ans2;
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;cin>>c>>t;
	while(t--)
	{
		int a,b;cin>>a>>b;
		if(a>b)swap(a,b);
		int ans=a/__gcd(a,b)*b;
		int cz=b-a;
		if(cz==0)
		{
			cout<<a<<endl;
			continue;
		}
		else if(cz==1)
		{
			cout<<ans<<endl;
			continue;
		}
		int ac=a/cz+1,bc=b/cz+1;
		int anum=ac*cz,bnum=bc*cz,ans2=anum/__gcd(anum,bnum)*bnum;
		ans=min(ans,ans2);
		for(int i=2;i*i<=cz;i++)
		{
			if(cz%i==0)
			{
				ans=min(solve(a,b,cz/i),ans);
				ans=min(solve(a,b,i),ans);
//				cout<<ans<<endl;
			}
		}
		cout<<ans<<endl;
	}
	return 0;
}
