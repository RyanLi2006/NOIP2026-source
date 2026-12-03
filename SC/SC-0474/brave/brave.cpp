#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e5+5,K=67;
int n,m;
ll b[N],a[N];
int nxt[2][N];
ll add[2][N],sum[N];
void init(){
	scanf("%d%d",&n,&m);
	nxt[1][n+1]=n+1;
	for(int i=1;i<=n;i++){
		scanf("%lld",&a[i]);
		sum[i]=sum[i-1]+a[i];
	}
	for(int i=1;i<=n;i++)
		scanf("%lld",&b[i]);
	b[0]=b[1];
	b[n+1]=b[n];
	for(int i=1;i<=n;i++){
		int nt=i-1;
		ll ad=a[i];
		while(nt>0&&a[nt]<=ad+a[i]){
			ad+=add[0][nt];
			nt=nxt[0][nt];
		}
		nxt[0][i]=nt;
		add[0][i]=ad;
	}
	for(int i=n;i>=1;i--){
		int nt=i+1;
		ll ad=a[i];
		while(nt<=n&&a[nt]<=ad+a[i]){
			ad+=add[1][nt];
			nt=nxt[1][nt];
		}
		nxt[1][i]=nt;
		add[1][i]=ad;
	}
}
void print(ll y){
	printf("%lld",y);
	if(m)
		printf(" ");
}
void work(){
	while(m--){
		bool opt=0;
		int o=1,nt;
		ll x,y,t;
		int z[2];//y:攻击力,x:坐标,t:时长
		scanf("%lld%lld%lld",&y,&x,&t);
		z[1]=lower_bound(b+1,b+n+1,x)-b;
		t-=(b[z[1]]-x);
		x=z[1];
		if(z[1]>n||t<0){
			print(y);
			continue;
		}
		z[0]=z[1]-1;
		for(int i=1;i<=65;i++){
			o=i&1,nt=nxt[o][x];
			if(i==65){
				opt=1;
//				printf("%lld ",y);
				break;
			}
			bool check=(t>=llabs(b[nt]-b[x]));
			while(check&&y>=a[x]){
				y+=add[o][x];
				t-=llabs(b[nt]-b[x]);
				x=nt;
				if(nt<=0||nt>n)
					break;
				nt=nxt[o][x];
				check=(t>=llabs(b[nt]-b[x]));
			}
			if(x>n||x<1){
				opt=1;
				break;
			}
			if(y>=a[x]&&(nt<=0||nt>=n||!check)){
				opt=check;
				break;
			}
			z[o]=x;
			t-=llabs(b[x]-b[z[o^1]]);
			if(t<0){
				opt=1;
				break;
			}
			x=z[o^1];
		}
		if(opt){
			print(y);
			continue;
		}
		if(o){
			nt=upper_bound(b+x,b+nxt[o][x]+1,t+b[x])-b-1;
			y+=sum[nt]-sum[x-1];
			print(y);
			continue;
		}
		nt=lower_bound(b+nxt[o][x],b+x+1,b[x]-t)-b;
		y+=sum[x]-sum[nt-1];
		print(y);
	}
	putchar('\n');
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int fw,t;
	scanf("%d%d",&fw,&t);
	while(t--){
		init();
		work();
	}
	return 0;
}