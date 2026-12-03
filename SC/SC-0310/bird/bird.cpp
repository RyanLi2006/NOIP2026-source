#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N=5005,mod=1e9+7;

int cc,t;
int n,p;
int a[N];
int b[N];
int ans=0;

namespace Flower{
	inline int read(){
		int x=0,f=1;char c=getchar();
		while (c<'0'||c>'9') {if (c=='-') f=-1;c=getchar();}
		while (c>='0'&&c<='9') {x=x*10+c-'0';c=getchar();}
		return x*f;
	}
	
	inline void write(int x){
		if (x<0) {putchar('-');x=-x;}
		if (x>9) write(x/10);
		putchar(x%10+'0');
		return ;
	}
}using namespace Flower;

inline int quick_pow(int a,int b){
	int res=1;
	while (b){
		if (b&1)
			res=(res*a)%mod;
		a=(a*a)%mod;
		b>>=1;
	}
	return res;
}

inline void dfs(int now){
	if (now>n){
		int sum=0;
		for (int i=1;i<=n;i++)
			sum+=b[i];
		ans=(ans+quick_pow(p,sum)%mod)%mod;
		return ;
	}
	for (int i=1;i<=n;i++){
		b[now]=i;
		dfs(now+1);
	}
}

signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cc=read(),t=read();
	while (t--){
		ans=0;
		n=read(),p=read();
		for (int i=1;i<=n;i++)
			a[i]=read();
		dfs(1);
		write(ans),puts("");
	}
	return 0;
}

/*
0 1
63 1000000000

0 1
900000001 999999991

0 1
398999 1198999
*/