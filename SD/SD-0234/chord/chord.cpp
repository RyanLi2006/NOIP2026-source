#include<bits/stdc++.h>
using namespace std;
int T,a,b,c,d;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&T,&T);
	while(T--){
		scanf("%d%d",&a,&b);
		if(a==b){
			printf("%d\n",a);
			continue;
		}
//		int c=__gcd(a,b);
		if(a<b)
		swap(a,b);
		if(a-b==1){
			printf("%lld\n",1LL*a*b);
			continue;
		}
		if(a-b<10001){
			int c=a-b;
			long long o=2e18;
			for(int i=0;i<=c;i++)
			o=min(o,1LL*(a+i)/__gcd((a+i),(b+i))*(b+i));
			printf("%lld\n",o);
			continue;
		}
		c=a-b;
		if(a%c)
		d=c-a%c;
		else
		d=0;
		a+=d;
		b+=d;
//		printf("a:%d b:%d c:%d\n",a,b,c);
//		int d=a/b;
//		t=(__int128)a/__gcd(a,b)*b;
//		int l=0,r=1e9;
//		while(l+1!=r){
//			if(l)
//		}
		printf("%lld\n",1LL*a/__gcd(a,b)*b);
	}
//	printf("%d\n",system("fc chord.out chord5.ans"));
	return 0;
}
