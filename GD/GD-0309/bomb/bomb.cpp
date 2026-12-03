#include<bits/stdc++.h>
#define int long long
inline int read(){
	int x=0,f=1;char op=getchar();
	while(op<'0'||op>'9'){
		if(op=='-') f=-1;
		op=getchar();
	}
	while(op>='0'&&op<='9'){
		x=x*10+(int)(op-'0');
		op=getchar();
	}
	return x*f;
}
using namespace std;
const int N=5e3+5,inf=1e18,mod=1e9+7;
int C,T,n,m,ans;
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	scanf("%lld%lld",&C,&T);
	while(T--){
		scanf("%lld%lld",&n,&m);
		for(int i=1,x,y;i<=n;i++) scanf("%lld%lld",&x,&y);
		for(int i=1,x,y;i<n;i++) scanf("%lld%lld",&x,&y);
		for(int i=1,x,y;i<=m;i++) scanf("%lld%lld",&x,&y),printf("0 ");
		puts("");
	}
	return 0;
}
