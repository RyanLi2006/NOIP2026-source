#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b,ans;
int read(){
	int ret=0,f=1;char ch=getchar();
	while(!isdigit(ch)){if(ch=='-')f=-f;ch=getchar();}
	while( isdigit(ch))ret=(ret<<3)+(ret<<1)+(ch&15),ch=getchar();
	return ret*f;
}
//void solve1(){
//	ans=1ll<<62;
//	a=read(),b=read();
//	if(a<b) swap(a,b);
//	if(a==b){
//		printf("%lld\n",a);
//		return;
//	}
//	if(a-b==1){
//		printf("%lld\n",a*b);
//		return;
//	}
//	int p=a-b,x=a%p;
//	if(x==0){
//		printf("%lld\n",a*b/__gcd(a,b));
//		return;
//	}
//	for(int i=0;i<p;i++)
//		ans=min(ans,(a+i)*(b+i)/__gcd((a+i),(b+i)));
//	printf("%lld\n",ans);
//}
//void solve2(){
//	a=read(),b=read();
//	if(a<b) swap(a,b);
//	int p=a-b,x=a%p;
//	printf("%lld\n",min(a*b/__gcd(a,b),(a+p-x)*(b+p-x)/__gcd(a+p-x,b+p-x)));
//}
void solve3(){
	ans=1ll<<62;
	a=read(),b=read();
	if(a<b) swap(a,b);
	if(a==b){
		printf("%lld\n",a);
		return;
	}
	if(a-b==1){
		printf("%lld\n",a*b);
		return;
	}
	int p=a-b,x=a%p;
	if(x==0){
		printf("%lld\n",a*b/__gcd(a,b));
		return;
	}
	for(int i=1;i<=sqrt(p);i++){
//		printf("1\n");
		if(p%i) continue;
		int y=i-x%i;
		y%=i;
		ans=min(ans,(a+y)*(b+y)/__gcd(a+y,b+y));
		int j=p/i;
		y=j-x%j;
		y%=j;
		ans=min(ans,(a+y)*(b+y)/__gcd(a+y,b+y));
	}
	printf("%lld\n",ans);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	c=read(),t=read();
//	if(1<=c&&c<=15){
//		while(t--) solve1();
//		return 0;
//	}
//	if(16<=c&&c<=18){
//		while(t--) solve2();
//		return 0;
//	}
	while(t--) solve3();
	return 0;
}