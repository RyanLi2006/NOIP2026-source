#include<cstdio>
#include<cstring>
#include<algorithm>
#include<cmath>
using namespace std;
typedef long long ll;
int c,t,n,q;
ll x[500005],a[500005];
bool vis[500005];
void solve(){
	memset(x,0,sizeof(x));
	memset(a,0,sizeof(a));
	memset(vis,0,sizeof(vis));
	scanf("%d %d ",&n,&q);
	for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
	for(int i=1;i<=n;i++)scanf("%lld",&x[i]);
	while(q--){
		memset(vis,0,sizeof(vis));
		ll y,b,r;//b是攻击力,y是初始坐标,r是挑战时长 
		scanf("%lld %lld %lld",&b,&y,&r);
		int pos=1,L=0,R=0,it=upper_bound(x+1,x+n+1,y)-x;
		if(y>x[n]){
			printf("%lld ",b);
			continue;
		}
		r-=(x[it]-y);
		for(int i=it;i<=n&&i>=1&&r>=0;i+=pos){
			if(vis[i])continue;
			if(b>=a[i]){
				b+=a[i];
				vis[i]=1;//赢了继续走,这里怪物消灭 
			}
			else{
				if(pos==1)R=i;else L=i;//右边/左边不能再走了 
				pos=-pos;
				if(L!=0&&R!=0)break;//夹在中间 
			}
			r-=abs(x[i+pos]-x[i]);
		}
		printf("%lld ",b);
	}
	printf("\n"); 
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d %d",&c,&t);
	while(t--){
		solve();
	}
	return 0;
}
