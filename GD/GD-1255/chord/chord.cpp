#include<bits/stdc++.h>
#define int long long 
using namespace std;
int read(){
	int x=0,f=1;char c=getchar();
	while(c<'0'||c>'9'){if(c=='-')f=-1;c=getchar();}
	while(c>='0'&&c<='9'){x=(x<<3)+(x<<1)+c-'0';c=getchar();}
	return x*f;
}
const int INF = 0x3f3f3f3f3f3f3f3f;
bool check(int x){
	for(int i=2;i*i<=x;i++){
		if(x%i==0)return false;
	}
	return true;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int C=read(),T=read();
	while(T--){
		int a=read(),b=read();
		if(a>b)swap(a,b);
		if(C<10){
			int ans=a*b/__gcd(a,b),a1=a,b1=b;
			for(int i=1;i<=abs(a-b)+1;i++){
				ans=min(ans,a1*b1/__gcd(a1,b1));
				a1++,b1++;
			}
			printf("%lld\n",ans);
		}else if(C==10||C==11||C==12)printf("%lld\n",a*b/__gcd(a,b));
		else if(C==13||C==14||C==15){
			int ans=a*b/__gcd(a,b),a1=a,b1=b;
			for(int i=1;i<=abs(a-b)+1;i++){
				ans=min(ans,a1*b1/__gcd(a1,b1));
				a1++,b1++;
			}
			printf("%lld\n",ans);
		}else if(C==16||C==17||C==18||C==19||C==20){
			int k=abs(b-a);
			int p=1;
			while(p*k<a){
				p++;
			}
			printf("%lld\n",p*(p+1)*k);
		}
	}
	return 0;
}
