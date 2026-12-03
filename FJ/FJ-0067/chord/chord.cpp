#include<bits/stdc++.h>
using namespace std;
#define Int long long
const Int inf=5e18;
Int id,T,a,b,ans;
vector<Int>p;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&id,&T);
	while(T--)
	{
		scanf("%lld%lld",&a,&b);
		if(a<b) swap(a,b);
		Int c=a-b;
		if(!c) {printf("%lld\n",a);continue;}
		p.clear();
		for(int i=1;i*i<=c;i++)
		  if(!(c%i)) p.push_back(i),p.push_back(c/i);
		ans=inf;
		for(Int i:p)
		{
			Int x=(a+i-1)/i*i-a;
			ans=min(ans,(a+x)*(b+x)/i);
		}
		printf("%lld\n",ans);
	}
	return 0;
} 
