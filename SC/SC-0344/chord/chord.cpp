#include <bits/stdc++.h>
#define int long long
using namespace std;
const int INF=0x3f3f3f3f;
int c,t,a,b;

inline int read(){
	int w=0,x=0;
	char ch=0;
	while(!isdigit(ch)){
		w|=ch=='-';
		ch=getchar();
	}
	while(isdigit(ch)){
		x=(x<<1)+(x<<3)+(ch^48);
		ch=getchar();
	}
	return w?-x:x;
}

int gcd(int x,int y){
	if(!y) return x;
	return gcd(y,x%y);
}

int get(int x){
	if(x==1) return 1;
	if(x>=b){
		int minn=INF;
		for(int i=1;i*i<=x;++i){
			if(x%i) continue;
			if(x/i<b) break;
			minn=min(minn,x/i);
		}
		return minn;
	}else{
		int res=b%x;
		int tmp=(b-res)/x;
		return (tmp+1)*x;
	}
}

void work(){
	a=read(),b=read();
	int g=gcd(a,b);
	a/=g,b/=g;
	if(a==b) return(void) printf("%lld\n",a*g);
	if(a<b) swap(a,b);
	if(a%b==0) return(void) printf("%lld\n",a*g);
	int ki=a-b;
	int k=get(ki);
	if(k==1) return(void) printf("%lld\n",a*b*g);
	int r=k-b%k;
	a+=r;b+=r;
	int ans;
	if(ki<k) ans=a*b*g/ki;
	else ans=a*b*g/k;
	return(void) printf("%lld\n",ans);
}

signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	c=read(),t=read();
	while(t--) work();
	return 0;
}
/*
0 1
900000001 999999991

*/