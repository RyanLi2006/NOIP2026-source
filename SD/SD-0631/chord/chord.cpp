#include<bits/stdc++.h>
#define int long long
using namespace std;

inline int read(){
	int x=0,f=1;
	char ch=getchar();
	while(ch<'0' || ch>'9'){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch>='0' && ch<='9'){
		x=x*10+ch-48;
		ch=getchar();
	}
	return x*f;
}

int c,T;

int lcm(int a,int b){
	int cur=__gcd(a,b);
	return a*b/cur;
}

void solve(){
	int a,b;
	int ans=LLONG_MAX;
	a=read();b=read();
	if(a>b) swap(a,b);
	if(a==b){
		printf("%lld\n",a);
		return;
	}
	if(a==b-1){
		printf("%lld\n",a*b);
		return;
	}
	if(b%a==0){
		printf("%lld\n",b);
		return;
	}
	if(b-a<=1000000){
		for(int i=0;i<=b-a;i++){
			int x=a+i,y=b+i;
			int gcd_xy=__gcd(x,y);
			int lcm_xy=x*y/gcd_xy;
			if(ans>lcm_xy){
				ans=min(ans,lcm_xy);
			}
		}
	}else if((b-a)%10==0){
		ans=110ll*(b-a);
	}else{
		for(int i=0;i<=b/a;i+=a){
			int x=b-i,y=2*b-a-i;
			ans=min(ans,lcm(x,y));
		}
	}
	printf("%lld\n",ans);
}

signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	c=read();T=read();
	while(T--){
		solve();
	}
	return 0;
}
//big#Surprise@26
