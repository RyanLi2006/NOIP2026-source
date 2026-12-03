#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e6+5;
inline int read(){
	int x=0,f=1;
	char c=getchar();
	while(c<'0' || c>'9'){
		if(c=='-') f=-1;
		c=getchar();
	}
	while(c>='0' && c<='9'){
		x=x*10+c-'0';
		c=getchar();
	}
	return x*f;
}
int num[N],cnt;
inline void get(int x){
	cnt=0;
	for(int i=1;i<=sqrt(x);i++){
		if(x%i==0){
			num[++cnt]=i;
			if(i*i!=x) num[++cnt]=x/i;
		}
	}
	sort(num+1,num+cnt+1);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c=read(),T=read();
	while(T--){
		int a=read(),b=read();
		if(a==b){
			printf("%lld\n",a);
			continue;
		}
		if(a<b) swap(a,b);
		int x=a-b;
		if(b>x){
			int r=b%x;
			if(r) a+=x-r,b+=x-r;
			printf("%lld\n",a*b/__gcd(a,b));
			continue;
		}
		get(x);
		int pos=lower_bound(num+1,num+cnt+1,b)-num;
		int res=num[pos]-b;
		a+=res,b+=res;
		printf("%lld\n",a*b/__gcd(a,b));
	}
	return 0;
}
