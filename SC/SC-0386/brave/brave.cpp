#include<bits/stdc++.h>
using namespace std;
#define int long long
int C,T;
int n,q;
const int N=5e5+5;
int x[N],a[N];
bool vis[N];
void solve(int noww,int pos,int tim){
	for(int i=0;i<=n+1;i++) vis[i]=0;
	bool opt=1;
	int nxt=lower_bound(x+1,x+1+n,pos)-x;
	bool pd=0;
	while(1){
		while(opt&&vis[nxt]&&nxt<=n) nxt++;
		while(!opt&&vis[nxt]&&nxt>0) nxt--;
		if(nxt>n||nxt<1) break;
		tim-=abs(x[nxt]-pos);
		pos=x[nxt];
		if(tim<0) break;
		if(noww>=a[nxt]) noww+=a[nxt],vis[nxt]=1,pd=0;
		else{
			if(pd) break;
			opt=!opt;
			if(!opt) nxt--;
			else nxt++;
			pd=1;
		}
	}
	printf("%lld ",noww);
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&C,&T);
	while(T--){
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
		for(int i=1;i<=n;i++) scanf("%lld",&x[i]);
		int b,y,r;
		while(q--){
			scanf("%lld%lld%lld",&b,&y,&r);
			solve(b,y,r);
		}
		puts(" ");
	}
	return 0;
}
/*
0 2
4 6
2 3 5 8
-4 -2 0 2
3 -1 2147483647
3 -1 2147483648
3 -1 2147483649
3 -1 1000000000000000
4 -1 1
4 -1 2
*/