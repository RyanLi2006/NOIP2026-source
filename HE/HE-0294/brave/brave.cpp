#include <bits/stdc++.h>
using namespace std;
void OI(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
}
const int N=5e4+5;
typedef long long ll;
int C,T,n,q,y,x[N];
ll a[N],b,r;
bool vis[N];
void solve1(){
	int nxt=lower_bound(x+1,x+1+n,y)-x,dr=1;
	ll t;
	for(;;){
//		cerr<<q;
		t=1ll*abs(x[nxt]-y);
		if(t>r)break;
		if(vis[nxt]==true){
			y=x[nxt],nxt+=dr,r-=t;
			if(nxt<=0||nxt>n)break;
			continue;
		}
		if(a[nxt]>b)dr=-dr;
		else b+=a[nxt],vis[nxt]=true;
		y=x[nxt],nxt+=dr,r-=t;
//		cerr<<nxt<<' '<<r<<endl;;
		if(nxt<=0||nxt>n)break;
	}
	printf("%lld ",b);
	for(int i=1;i<=n;i++)vis[i]=false;
}

int main(){
	OI(); 
	scanf("%d%d",&C,&T);
	while(T--){
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
		for(int i=1;i<=n;i++)scanf("%d",&x[i]);
		while(q--){
			scanf("%lld%d%lld",&b,&y,&r);
			solve1();
		}
		printf("\n");
	} 
	return 0;
}
