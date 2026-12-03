#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e5+10;
int c,T,n,Q,tr[N];
ll a[N],x[N],ti[N],s[N],d[N],ans[N];
struct node{
	ll b,y,r;
	int id;
}q[N];
bool cmp(node a,node b){
	return a.b<b.b;
}
void init(){
	for(int i=1;i<=n;i++) d[i]=0,ti[i]=0,s[i]=0;
}
void solve(){
	scanf("%d %d",&n,&Q);
	init();
	for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
	for(int i=1;i<=n;i++) scanf("%lld",&x[i]);
	for(int i=1;i<=Q;i++){
		scanf("%lld %lld %lld",&q[i].b,&q[i].y,&q[i].r);
		q[i].id=i;
	}
	if(c>=15&&c<=17){
		for(int i=1;i<=n;i++){
			if(i>=2) ti[i]=ti[i-1]+x[i]-x[i-1];
			d[i]=max(d[i-1],a[i]-s[i-1]);
			s[i]=s[i-1]+a[i];
		}
		for(int i=1;i<=Q;i++){
			int pos1=upper_bound(ti+1,ti+n+1,q[i].r-(x[1]-q[i].y))-ti;
			int pos2=upper_bound(d+1,d+n+1,q[i].b)-d;
			int pos=min(pos1-1,pos2-1);
			printf("%lld",s[pos]+q[i].b);
			if(i!=Q) printf(" ");
		}
	}
	else{
		for(int i=1;i<=Q;i++){
			int pos=lower_bound(x+1,x+n+1,q[i].y)-x;
			int l=pos-1,r=pos;
			ll d=q[i].r,b=q[i].b,y=q[i].y;
			while(d>=0){
				bool fl=0;
				d-=(x[r]-y);
				y=x[r];
				while(r<=n&&b>=a[r]){
					if(d<0){
						r=n+1; 
						break;
					}
					b+=a[r];
					r++;
					d-=(x[r]-y);
					y=x[r];
					fl=1;
				}
				if(r>=n+1) break;
				d-=(y-x[l]);
				y=x[l];
				while(l>=1&&b>=a[l]){
					if(d<0){
						l=0;
						break;
					}
					b+=a[l];
					l--;
					d-=(y-x[l]);
					y=x[l];
					fl=1;
				}
				if(l==0) break;
				if(fl==0) break;
			}
			printf("%lld",b);
			if(i!=Q) printf(" ");
		}
	}
	printf("\n");
}
int main(){
//	system("fc brave.out brave1.ans");
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d %d",&c,&T);
	while(T--){
		solve();
	}
	return 0;
}
