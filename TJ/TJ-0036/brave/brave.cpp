#include<cstdio>
#include<cassert>
#include<algorithm>
template<typename T> bool tense(T &a,const T &b){return b<a?a=b,true:false;}
template<typename T> bool relax(T &a,const T &b){return a<b?a=b,true:false;}

namespace Force{
	const int N = 5e5+10;
	int a[N];
	int x[N];
	
	void solve(){
		int n,q;
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++) scanf("%d",&a[i]);
		for(int i=1;i<=n;i++) scanf("%d",&x[i]);
		
		while(q--){
			int y;
			long long b,time;
			scanf("%lld%d%lld",&b,&y,&time);
			int pos = std::lower_bound(x+1,x+n+1,y)-x;
			int l = pos-1,r = pos;
			//printf("y = %d,find[%d,%d]\n",y,l,r);
			for(int t=0,nowpos=y;;t^=1){
				//printf("now t=%d,range:[%d,%d]\n",t,l,r);
				if((1<=l&&b<a[l])&&(r<=n&&b<a[r])) break;
				if(!t){	
					if(r>n) break;
					for(;r<=n;r++){
						assert(nowpos<x[r]);
						time-=x[r]-nowpos;
						if(time<0) break;
						nowpos = x[r];
						if(b<a[r]) break;
						b+=a[r];
					}
					if(r>n) break;
					//printf("after now t=%d,range:[%d,%d]\n",t,l,r);
				} else {
					if(l<1) break;
					for(;l>=1;l--){
						assert(x[l]<nowpos);
						time-=nowpos-x[l];
						if(time<0) break;
						nowpos = x[l];
						if(b<a[l]) break;
						b+=a[l];
					} 
					if(l<1) break;
					//printf("after now t=%d,range:[%d,%d]\n",t,l,r);
				}
				if(time<0) break;
			}
			printf("%lld ",b);
		}
		puts("");
	}
}

namespace SpecialC{
	const int N = 5e5+10;
	int a[N];
	int x[N];
	long long sum[N];
	long long f[N];
	long long premax[N];
	
	void solve(){
		int n,q;
		scanf("%d%d",&n,&q);
		sum[0] = 0;
		for(int i=1;i<=n;i++) scanf("%d",&a[i]),sum[i]+=a[i];
		for(int i=1;i<=n;i++) scanf("%d",&x[i]);
		for(int i=1;i<=n;i++){
			f[i] = a[i]-sum[i-1];
		}
		premax[1] = 1;
		for(int i=2;i<=n;i++) premax[i] = std::max(premax[i],f[i]);
		
		while(q--){
			int y;
			long long b,time;
			scanf("%lld%d%lld",&b,&y,&time);
			int l = 0,r = n,ans = 0;
			while(l<=r){
				int mid = (l+r)>>1;
				if(x[mid]-y<=time&&premax[mid]<=b) ans = mid,l = mid+1;
				else r = mid-1;
			}
			printf("%lld\n",sum[ans]+b);
		}
	}
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	scanf("%d%d",&c,&t);
	for(int i=1;i<=t;i++){
		if(15<=c&&c<=17) SpecialC::solve();
		else Force::solve();
	}
	return 0;
}

