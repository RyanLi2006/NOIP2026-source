#include<bits/stdc++.h>
#define  int long long
using namespace std;
int a,b;
int c,t;
signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;
		int d=max(a-b,b-a),ans=a*b;
		if(!d)
		{
			cout<<a<<"\n";
			continue;
		}
		if(d==1)
		{
			cout<<a*b<<"\n";
			continue;
		}
		for(int i=1;i*i<=d;i++)
		{
			if(d%i==0)
			{
				
				int cnta=a/i,cntb=b/i;
				if(a%i)
				{
					cnta++;
					cntb++;
				}
				ans=min(ans,cnta*cntb*i);
				cnta=a/(d/i),cntb=b/(d/i);
				if(a%(d/i))
				{
					cnta++;
					cntb++;
				}
				ans=min(ans,cnta*cntb*(d/i));
			}
			
		}
		cout<<ans<<"\n";
	}
	return 0;
}
