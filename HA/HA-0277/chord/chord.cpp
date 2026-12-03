#include<bits/stdc++.h>
using namespace std;
int c,t;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		long long a,b,k,ans;
		cin>>a>>b;
		k=abs(b-a);
		ans=a*b;
		if(k==0)
		{
			cout<<a<<'\n';
			continue;
		}
		for(int i=1;i*i<=k;i++)
			if(k%i==0)
			{
				int p1=i,p2=k/i;
				if(a%p1!=0)
				{
					long long aa=a/p1+1,bb=b/p1+1;
					ans=min(ans,aa*bb*p1);
				}
				else
					ans=min(ans,a*b/p1);
				if(a%p2!=0)
				{
					long long aa=a/p2+1,bb=b/p2+1;
					ans=min(ans,aa*bb*p2);
				}
				else
					ans=min(ans,a*b/p2);
			}
		cout<<ans<<'\n';
	}
	return 0;
}
