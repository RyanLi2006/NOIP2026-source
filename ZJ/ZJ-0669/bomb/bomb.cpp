#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=2e5+10,INF=1e18;
struct node{
	int to;
	int next;
}g[2*N];
int cnt,head[N],sl[N],sr[N];
void init(){
	cnt=1;
}
void add(int u,int v){
	g[cnt].to=v;
	g[cnt].next=head[u];
	head[u]=cnt;
	cnt++;
}
int c,T;
int a[N],b[N],w,r;
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	scanf("%lld %lld",&c,&T);
	while(T--){
		int n,q,u,v;
		scanf("%lld %lld",&n,&q);
		for(int i=1;i<=n;i++) scanf("%lld %lld",&a[i],&b[i]);
		for(int i=1;i<n;i++){
			scanf("%lld %lld",&u,&v);
			add(u,v);
			add(v,u);
		}
		for(int j=1;j<=n;j++) sl[j]=0,sr[j]=0;
		sl[0]=INF,sr[n+1]=INF;
		for(int i=1;i<=n;i++){
			sl[i]=min(sl[i-1],min(a[i]+a[i-1],b[i]));
		}
		for(int i=n;i>=1;i--){
			sr[i]=min(sr[i+1],min(a[i]+a[i+1],b[i]));
		}
		for(int i=1;i<=q;i++){
			int w,r;
			scanf("%lld %lld",&w,&r);
			int ans=INF;
			for(int j=1;j+w<=n;j++){
				ans=min({ans,sl[i],sr[j+w]});
			}
			printf("%lld ",ans);
		}
	}
	return 0;
}