#include<bits/stdc++.h>
#define int long long

using namespace std;

int c;

int T;

int a,b,ans;

inline int read(){
	int ret=0,f=1;char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=getchar();}
	while(ch>='0'&&ch<='9')ret=ret*10+(ch&15),ch=getchar();
	return ret*f;
}

int f(int a,int b){
	int g=__gcd(a,b);
	return a/g*b;
}

int tot,tmp[100010];

void _solve(){
	a=read(),b=read();
	if(a==b){
		printf("%lld\n",a);
		return;
	}
	if(a>b)swap(a,b);
	ans=f(a,b);
	tot=0;
	int sq=sqrtl(b-a);
	int tt=b-a;
	for(int i=1;i<=sq;i++)if(tt%i==0)tmp[++tot]=i;
	for(int i=1;i<=tot;i++){
		int d=tmp[i];
		int k=a/d+1;
		int x=k*d-a;
		if(x>=0)ans=min(ans,f(a+x,b+x));
	}
	for(int i=1;i<=tot;i++){
		int d=tt/tmp[i];
		int k=a/d+1;
		int x=k*d-a;
		if(x>=0)ans=min(ans,f(a+x,b+x));
	}
	printf("%lld\n",ans);
}

signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	c=read(),T=read();
	while(T--)_solve();
	return 0;
}