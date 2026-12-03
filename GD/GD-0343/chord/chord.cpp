#include<bits/stdc++.h>
using namespace std;
int a,b,d;
inline long long calc(int v){
	int x=(v-a%v)%v;
	return (long long)(a+x)/v*(b+x);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	scanf("%d%d",&c,&t);
	while(t--)
	{
		scanf("%d%d",&a,&b);
		if(a>b)swap(a,b);
		d=b-a;
		if(d==0)
		{
			printf("%d\n",a);
			continue;
		}
		long long s=0x3f3f3f3f3f3f3f3f;
		for(int i=1;i<=d/i;i++)
		{
			if(d%i!=0)continue;
			s=min(s,calc(i));
			if(i!=d/i)s=min(s,calc(d/i));
		}
		printf("%lld\n",s);
	}
	return 0;
}
