#include<bits/stdc++.h>
#define int long long
#define f(i,j,k) for(int i=j;i<=k;++i)
#define F(i,j,k) for(int i=j;i>=k;--i)
inline int read(){
	int x=0,type=1; char ch=getchar();
	while(ch>'9'||ch<'0'){
		if(ch=='-') type=-type;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9') x=x*10+ch-'0',ch=getchar();
	return x*type;
}
inline void write(int x){
	if(x<0) putchar('-'),x=-x;
	if(x>9) write(x/10);
	putchar(x%10+'0');
}
const int maxn=5e5+10;
int c,T,a,b;
std::vector<int> num;
inline void solve(){
	a=read(); b=read();
	if(a<b) std::swap(a,b);
	num.clear(); int t=a-b;
	for(int i=1;i*i<=t;++i) if(t%i==0){
		num.push_back(i);
		if(i*i!=t) num.push_back(t/i);
	}
	int ans=a/std::__gcd(a,b)*b;
	for(auto x:num) if(a%x!=0){
		int now=a/x+1,y=now*x-a;
		ans=std::min(ans,now*(b+y));
	}
	write(ans); putchar('\n');
}
inline void work(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	c=read(); T=read(); while(T--) solve();
}
signed main(){work();return 0;}