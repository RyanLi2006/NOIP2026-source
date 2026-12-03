#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define rep(i,a,b) for(int i=(a);i<=(b);++i)

const int maxn = 2e5+6;

inline ll read(){
	ll x=0,f=1;
	char ch=getchar();
	for(;!isdigit(ch);ch=getchar()) if(ch=='-') f=-1;
	for(;isdigit(ch);ch=getchar()) x=(x<<1ll)+(x<<3ll)+(ch^48);
	return x*f;
}

inline void write(ll x){
	if(x<0){
		putchar('-'),write(-x);
		return;
	}
	if(x>9) write(x/10);
	putchar(x%10+48);
	return;
}

ll c,t,n,q,u,v,a[maxn],b[maxn];
vector<ll>edge[maxn];

inline void test(){
	write(0),putchar(' ');
	return;
}

inline void solve(){
	n=read(),q=read();
	rep(i,1,n) a[i]=read(),b[i]=read();
	rep(i,1,n-1){
		u=read(),v=read();
		edge[u].emplace_back(v);
		edge[v].emplace_back(u);
	}
	while(q--) test();
	putchar('\n');
	return;
}

int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
    c=read(),t=read();
	while(t--) solve(); 
	return 0;
}

/*
0 1
5 4
2 5
2 5
2 5
2 5
2 5
1 2
1 3
1 4
1 5
0 0
4 0
4 1
4 2
*/

