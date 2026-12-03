#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int mx=2e5;
int arr[mx+10];
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int i,cases,tt,g,nn,x,a,b,c,d;ll ans;
	scanf("%d%d",&cases,&tt);
	while(tt--)
	{
		scanf("%d%d",&a,&b);
		if(a==b)
		{
			printf("%d\n",a);
			continue;
		}
		if(a>b) swap(a,b);
		nn=0;
		for(i=1;i*i<=b-a;++i)
			if((b-a)%i==0) arr[++nn]=i;
		for(--i;i>=1;--i)
			if((b-a)%i==0&&i*i!=(b-a))
				arr[++nn]=(b-a)/i;
		ans=9e18;
		for(i=1;i<=nn;++i)
		{
			g=arr[i];
			x=a%g;
			if(x==0) ans=min(ans,(ll)a*b/g);
			else
			{
				c=a+g-x;d=b+g-x;
				ans=min(ans,(ll)c*d/g);
			}
		}
		printf("%lld\n",ans);
	}
	return 0;
}
