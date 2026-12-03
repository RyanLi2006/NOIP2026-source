#include <bits/stdc++.h>
const int mod=1e9+7;
using namespace std;
int id,T,n,q,a[5010],ans,res;
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%d%d",&id,&T);
	while(T--)
		{
			scanf("%d%d",&n,&q),ans=0,res=1;
			for(int i=1;i<=n;i++)scanf("%d",&a[i]);
			for(int i=0;i<=n;i++)ans=(ans+res)%mod,res=res*q%mod;
			printf("%d\n",ans);
		}
	return 0;
}
