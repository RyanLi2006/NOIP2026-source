#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
const int N=6e5+5;

inline ll read(){
	ll x=0,f=1;
	char c=getchar();
	while(!isdigit(c)){if(c=='-') f=-1;c=getchar();}
	while(isdigit(c)){x=(x<<3)+(x<<1)+c-'0';c=getchar();}
	return x*f;
}

struct node{
	ll x,z;
	int lst,nxt;
}a[N];
ll ans[N];
bool zd[N];

inline ll Abs(ll x){
	if(x<0ll) return -x;
	return x;
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,T;
	scanf("%d%d",&c,&T);
	while(T--){
		int n,q;
		scanf("%d%d",&n,&q);
		
		for(int i=1;i<=n;++i)
			a[i].x=read();
		for(int i=1;i<=n;++i)
			a[i].z=read();
		
		for(int i=1;i<=q;++i){
			for(int i=1;i<=n;++i)
				a[i].lst=i-1,a[i].nxt=i+1;
			fill(zd+1,zd+1+n,0);
			ll b=read(),y=read(),t=read();
			
			int l=1,r=n,mid;
			while(l<r){
				mid=(l+r)>>1;
				if(a[mid].z>=y) r=mid;
				else l=mid+1;
			}
			
			int wz=r;
			if(y>a[wz].z){
				ans[i]=b;
				continue;
			}
			
			bool fx=1;
			for(;;){
//				printf("Now:%d\n",wz);
				if(Abs(a[wz].z-y)>t) break;
				t-=Abs(a[wz].z-y);
				y=a[wz].z;
				if(b>=a[wz].x){
					b+=a[wz].x;
					a[a[wz].lst].nxt=a[wz].nxt;
					a[a[wz].nxt].lst=a[wz].lst;
//					printf("Yes %d\n",wz); 
				}
				else{
//					printf("!!! %d\n",wz);
					if(zd[wz]) break;
					zd[wz]=1,fx=!fx;
				}
				if(fx){
					wz=a[wz].nxt;
					if(wz>n) break;
				}else{
					wz=a[wz].lst;
					if(wz<1) break;
				}
			}
			ans[i]=b;
		}
		for(int i=1;i<=q;++i){
			printf("%lld ",ans[i]);
		}
		printf("\n");
	}
	return 0;
}
