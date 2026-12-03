#include<bits/stdc++.h>
using namespace std;
int C,T;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&C,&T);
	int a,b;
	while(T--)
	{
		scanf("%d%d",&a,&b);
		if(a<b) swap(a,b);
		int dl=a-b,t=sqrt(dl);
		long long ans=(1ll*a*b)/(__gcd(a,b));
		for(int g=1;g<=t;g++)
		{
			if(dl%g==0)
			{
				int gi=g,dd=(gi-a%gi)%gi;
				ans=min(ans,1ll*(a+dd)/gi*(b+dd));
				gi=dl/g,dd=(gi-a%gi)%gi;
				ans=min(ans,1ll*(a+dd)/gi*(b+dd));
			}
		}
		cout<<ans<<'\n';
	}
	return 0;
}
