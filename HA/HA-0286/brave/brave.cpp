#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned long long
#define INF 0x3f3f3f3f
const int N=6.1e5;
int n,Q;
ll a[N],vis[N],x[N];
ll f,t,d;
struct node{
	ll b,y,r,ans,id;
}q[N];
void fun(int id){
	memset(vis,0,sizeof vis);
	ll b=q[id].b,y=q[id].y,r=q[id].r;
	//f方向	  t已消耗时间   d下一个目标 
	f=1;
	t=0;
	if(y>x[n]){
		printf("%lld ",b);
		return;
	}
	d=upper_bound(x+1,x+n+1,y)-x;
	int cnt=0;
	while(t+abs(x[d]-y)<=r){
		t+=abs(x[d]-y);
		y=x[d];
		if(vis[d]){
			cnt++;
			if(cnt>2*n)break;
			if(f==1){
				d++;
				if(d>n)break;
			}else{
				d--;
				if(d<1)break;
			}
		}
		if(b>=a[d]){
			cnt=0;
			vis[d]=1;
			b+=a[d];
			if(f==1){
				d++;
				if(d>n)break;
			}else{
				d--;
				if(d<1)break;
			}
		}else{
			cnt++;
			if(cnt>2*n)break;
			f=-f;
			if(f==1){
				d++;
				if(d>n)break;
			}else{
				d--;
				if(d<1)break;
			}
		}
	}
	printf("%lld ",b);
}
ll sum[N],w[N];
bool cmp(node x,node y){
	return x.b<y.b;
}
bool cmp2(node x,node y){
	return x.id<y.id;
}
void solve(){
	scanf("%d %d",&n,&Q);
	for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
	for(int i=1;i<=n;i++)scanf("%lld",&x[i]);
	int flag=1;
	for(int i=1;i<=Q;i++){
		scanf("%lld %lld %lld",&q[i].b,&q[i].y,&q[i].r);
		q[i].id=i;
		if(q[i].y>x[1])flag=0;
	}
	if(flag){
		for(int i=1;i<=n;i++){
			sum[i]=sum[i-1]+a[i];
			w[i]=a[i]-sum[i-1];
		}
		sort(q+1,q+Q+1,cmp);
		int s=0;
		for(int i=1;i<=Q;i++){
			while(s+1<=n&&q[i].b>=w[s+1])s++;
			int e=upper_bound(x+1,x+n+1,q[i].y+q[i].r)-x;
			e--;
			q[i].ans=min(q[i].b+sum[e],q[i].b+sum[s]);
		}
		sort(q+1,q+Q+1,cmp2);
		for(int i=1;i<=Q;i++){
			printf("%lld ",q[i].ans);
		}
	}else{
		for(int i=1;i<=Q;i++){
			fun(i); 
		}
	}
	printf("\n");
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	scanf("%d%d",&c,&t);
	while(t--)solve();
	fclose(stdin);
	fclose(stdout); 
	return 0;
} 
