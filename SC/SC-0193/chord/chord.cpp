#include<bits/stdc++.h>
#define int long long
using namespace std;
const int INF=(LONG_LONG_MAX>>1);
int ans;
inline int  get_gcd(int a,int b){
	if(b==0)return a;
	else return get_gcd(b,a%b);
}
inline void wok(int a,int b,int x){
	ans=min(ans,(a+x)/get_gcd((a+x),(b+x))*(b+x));
}
inline void solve1(int a,int b){
	if(a==b)return printf("%lld\n",a),(void)0;
	if(b>a)swap(a,b);
	int y=a-b,x=b;
	int lim=sqrt(y);ans=INF;
	for(int i=1;i<=lim;i++){
		if(y%i==0){
			int g=i;
			int now=(x+g-1)/g;
			int nowx=g*now-x;
			wok(a,b,nowx);
			g=y/i;
			now=(x+g-1)/g;
			nowx=g*now-x;
			wok(a,b,nowx);
		}
	}
	printf("%lld\n",ans);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,T;
	scanf("%lld%lld",&c,&T);
	while(T--){
		int a,b;
		scanf("%lld%lld",&a,&b);
		solve1(a,b);
	}
	return 0;
}