#include <bits/stdc++.h>
#define int long long
using namespace std;
inline int read(){
	int x=0;
	char c=getchar();
	for(;c<'0'||c>'9';c=getchar());
	for(;c>='0'&&c<='9';c=getchar()) x=(x<<3)+(x<<1)+(c^48);
	return x;
}
void work(){
	int a=read(),b=read();
	if(a>b) swap(a,b);
	int k=b-a,ans=a*b;
	if(k==0){
		cout <<a<<"\n";
		return ;
	}
	for(int i=1;i*i<=k;i++){
		if(k%i==0){
			int d=(a+i-1)/i*i-a;
			ans=min(ans,(a+d)/i*(b+d));
			int j=k/i;
			if(j==i) continue;
			d=(a+j-1)/j*j-a;
			ans=min(ans,(a+d)/j*(b+d));
		}
	}
	cout <<ans<<"\n";
	return ;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c=read(),t=read();
	while(t--) work();
	return 0;
}

/*
gcd 一定是 a-b 的因数。

枚举 gcd 即可。

100 pts
*/