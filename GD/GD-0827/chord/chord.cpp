#include<cstdio>
#include<algorithm>
#define int long long
#define lcm(x,y) ((x)*(y)/gcd((x),(y)))
using namespace std;
int gcd(int x,int y)
{
	int tmp;
	while(y!=0)tmp=x%y,x=y,y=tmp;
	return x;
}
int c,t,a,b,minx,ans;
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--)
	{
		ans=0x7fffffffffffffff;
		scanf("%lld%lld",&a,&b);
		if(a>b)swap(a,b);
		if(a==b){
			printf("%lld\n",a);
			continue;
		}
		if(a+1==b){
			printf("%lld\n",a*b);
			continue;
		}
		for(int i=0;i<=100000&&(a+i)*(b+i)/(b-a)<=ans;i++)ans=min(ans,lcm(a+i,b+i));
		printf("%lld\n",ans);
	}
	return 0;
}
