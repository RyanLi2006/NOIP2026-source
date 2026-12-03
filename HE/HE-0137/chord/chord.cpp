#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll C,t,a,b;
ll zys[103][20],zysp[103][20];
int T=0;
inline ll read(){
	char c=getchar();
	ll x=0,f=1;
	while(c<'0'||c>'9'){
		if(c=='-') f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		x=x*10+c-'0';
		c=getchar();
	}
	return f*x;
}
ll vis[10007],zs[10007],cnt;
ll gys(ll x,ll y){
	if(x%y==0) return y;
	else return gys(y,x%y);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	C=read();t=read();
	while(t--){
		T++;
		a=read();b=read();
		if(a<b) swap(a,b);
		if(a==b){
			printf("%lld\n",a);
			continue;
		}
		if(gys(a,b)!=1){
			ll c=gys(a,b);
			printf("%lld\n",a*b/c);
			continue;
		}
		if(a-b==1){
			printf("%lld\n",a*b);
			continue;
		}
		ll c=a-b;
		ll d=0;
		ll derta=0;
		if(b>=c){
			d=b/c+1;
			derta=c*d-b;
		}
		else{
			d=c/b+1;
			ll dif=d-1;
			while(c%dif!=0) dif--;
			derta=c/dif-b;
		}
		printf("%lld\n",(a+derta)*(b+derta)/(gys(a+derta,b+derta)));
	}
	return 0;
} 
