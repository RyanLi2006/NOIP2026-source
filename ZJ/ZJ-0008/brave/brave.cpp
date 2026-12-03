#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int,int> pii;
#define fi first
#define se second
#define pb push_back
#define eb emplace_back
const int inf=1e9+7;
const int N=5e5+5;
const int mod=998244353;
int tid,n,m,a[N],b[N],pre[N][35],suf[N][35];
ll sum[N];
void sol(){
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++) scanf("%d",&a[i]);
	for(int i=1;i<=n;i++) scanf("%d",&b[i]);
	for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
	for(int i=0;i<=30;i++) suf[n+1][i]=n+1;
	for(int i=1;i<=n;i++){
		int w=__lg(a[i]);
		for(int j=0;j<=w;j++) pre[i][j]=i;
		for(int j=w+1;j<=30;j++) pre[i][j]=pre[i-1][j];
	}
	for(int i=n;i;i--){
		int w=__lg(a[i]);
		//printf("w:%d %d\n",i,w);
		for(int j=0;j<=w;j++) suf[i][j]=i;
		for(int j=w+1;j<=30;j++) suf[i][j]=suf[i+1][j];
	}
	int x;
	ll s,t;
	while(m--){
		scanf("%lld%d%lld",&s,&x,&t);
		ll y=0;
		int rt=lower_bound(b+1,b+n+1,x)-b;
		int lt=rt-1;
		int w=__lg(s),op=1;
		while(1){
			w=min(w,30);
			//printf("lt:%d %d %d %d %lld %lld %lld\n",lt,rt,x,op,s,y,t);
			if(op){
				int pos=suf[rt][w];
				//printf("posr:%d %d\n",w,pos);
				if(pos>n||b[pos]-x+y>t){
					int p=upper_bound(b+1,b+n+1,x+t-y)-b-1;
					if(p>=rt) s+=sum[p]-sum[rt-1];
					break;
				}
				s+=sum[pos-1]-sum[rt-1],y+=b[pos]-x,x=b[pos],rt=pos;
				if(s>=a[pos]) s+=a[pos],w=__lg(s),rt++;
				else{
					op=0;
					if(s<a[lt]) break;
				}
			}else{
				int pos=pre[lt][w];
				//printf("posl:%d %d\n",w,pos);
				if(pos==0||x-b[pos]+y>t){
					int p=lower_bound(b+1,b+n+1,x-(t-y))-b;
					if(p<=lt) s+=sum[lt]-sum[p-1];
					break;
				}
				s+=sum[lt]-sum[pos],y+=x-b[pos],x=b[pos],lt=pos;
				if(s>=a[pos]) s+=a[pos],w=__lg(s),lt--;
				else{
					op=1;
					if(s<a[rt]) break;
				}
			}
		}
		printf("%lld ",s);
	}
	puts("");
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int T=1;
	scanf("%d%d",&tid,&T);
	while(T--) sol();
	return 0;
}