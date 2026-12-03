#include<bits/stdc++.h>
using namespace std;
const long long INF=1000000000000000000;
//long long gcd(long long a,long long b)
//{
//	if(b==0)return a;
//	else return gcd(b,a%b);
//}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int T,c1;
	scanf("%d%d",&c1,&T);
//	if(16<=c1&&c1<=18)
//	{
//		while(T--)
//		{
//			long long a,b;
//			scanf("%lld%lld",&a,&b);
//			if(a<b)swap(a,b);
//			long long c=a-b;
//			long long ans=a*b;
//			long long t=(c-b%c)%c;
//			ans=min(ans,(a+t)*(b+t)/c);
//			printf("%lld\n",ans);
//		}
//		return 0;
//	}
	while(T--)
	{
		long long a,b;
		scanf("%lld%lld",&a,&b);
		if(a<b)swap(a,b);
		long long c=a-b;
		if(c==0)
		{
			printf("%lld\n",a);
			continue;
		}
		long long ans=INF;
		for(int i=1;i*i<=c;i++)
		{
			if(c%i==0)
			{
				long long t=(i-b%i)%i;
				ans=min(ans,(a+t)*(b+t)/i);
//				cout<<t<<' '<<i<<'\n';
				t=((c/i)-b%(c/i))%(c/i);
				ans=min(ans,(a+t)*(b+t)/(c/i));
//				cout<<t<<' '<<c/i<<'\n';
			}
		}
		printf("%lld\n",ans);
	}
	return 0;
}
/*
0 4
1 1
1000 1
4 13
999 1000
*/
