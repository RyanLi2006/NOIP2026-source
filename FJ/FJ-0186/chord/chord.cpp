#include<bits/stdc++.h>
using namespace std;
typedef long long i64;
i64 t,a,b;
i64 force()
{
	i64 r=LLONG_MAX,k=a-b;
	for(int d=1;d<=10000;++d)
		if((a-b)%d==0)
		{
			i64 x=min((a+d-1)/d*d-a,(b+d-1)/d*d-b);
			r=min(r,(a+x)*(b+x)/d);	
		}
	for(int i=2;i<=10000;++i)
		if(k%i==0)
		{
			while(k%i==0)
			{
				
				i64 d=k/i;
				i64 x=min((a+d-1)/d*d-a,(b+d-1)/d*d-b);
				r=min(r,(a+x)*(b+x)/d);
				k/=i;
			}	
		}
	if(k>1)
	{
		int d=k;
		i64 x=min((a+d-1)/d*d-a,(b+d-1)/d*d-b);
		r=min(r,(a+x)*(b+x)/d);		
	}
	int d=a-b;
	i64 x=min((a+d-1)/d*d-a,(b+d-1)/d*d-b);
	r=min(r,(a+x)*(b+x)/d);	
	return r;
	
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%*d%lld",&t);
	while(t--)
	{
		
		scanf("%lld%lld",&a,&b);
		if(a<b)swap(a,b);
		if(a-b==1)printf("%lld\n",a*b);
		else if(a==b)printf("%lld\n",a);
		else printf("%lld\n",force());	
	}
	return 0;
}
/*
乱搞做法
T1就不会了
准备AFO
我常常追忆过去
初中生甚至小学生都能爆杀我
希望CCF数据能水一点 
*/ 
