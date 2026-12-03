#include<cstdio>
#include<algorithm>
#include<cassert>
#include<vector>
template <typename T> bool relax (T &a,const T &b){return b>a?a=b,true:false;} 
template <typename T> bool tense (T &a,const T &b){return b<a?a=b,true:false;}
const int N=500005;
const long long INFll=0x3f3f3f3f3f3f3f3fll;
int C,T,n,m;
long long a[N],b[N];
struct rec{
	int x,y;
	long long t;	
}q[N];
namespace Force{
	void solve(){
		a[0]=a[n+1]=INFll;
		b[0]=-INFll,b[n+1]=INFll; 
		for(int i=1;i<=m;i++){
			long long x=q[i].x;
			int y=q[i].y;
			long long t=q[i].t;
			int p=std::lower_bound(b+1,b+n+1,y)-b;
			int l=p-1,r=p;
			int f=1;
			while(t){
				if(f==1){
					if(t<b[r]-y)break;
					while(r!=n+1&&t>=b[r]-y) {
						t-=b[r]-y,y=b[r];
						if(x>=a[r]) x+=a[r++];
						else {f=-1;break;}
					}
					if(r==n+1){break;} 
				}else{
					if(t<y-b[l])break;
					while(l&&t>=y-b[l]) {
						t-=y-b[l],y=b[l];
						if(x>=a[l]) x+=a[l--];
						else {f=1;break;}
					}
					if(!l){break;} 
				}
				if(x<a[l]&&x<a[r]){ break;}
				//printf("%lld %d %lld \n",x,y,t);
			}
			printf("%lld",x);
			if(i!=m) putchar(' ');
		}
		puts("");
	}
}
namespace Spe{
	long long s[N];
	long long lim[N];
	long long tmp[N],id[N];
	void solve(){
		for(int i=1;i<=n;i++) s[i]=s[i-1]+a[i];
		for(int i=1;i<=n;i++) lim[i]=a[i]-s[i-1];
		long long last=-INFll;
		int cnt=0;
		for(int i=1;i<=n;i++) {
			if(lim[i]>last){
				tmp[++cnt]=lim[i],id[cnt]=i;
				last=lim[i];
			}
		}
		tmp[++cnt]=INFll,id[cnt]=n+1;
		//printf("cnt%d\n",cnt); 
		for(int i=1;i<=m;i++){
			int x=id[std::upper_bound(tmp+1,tmp+cnt+1,1ll*q[i].x)-tmp]-1;
			int y=std::upper_bound(b+1,b+n+1,q[i].t+q[i].y)-b-1;
			printf("%lld%c",s[std::min(x,y)]+q[i].x," \n"[i==m]);
		}
	}
}
int main(){ 
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&C,&T);
	while(T--){
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
		for(int i=1;i<=n;i++) scanf("%lld",&b[i]);
		for(int i=1;i<=m;i++) scanf("%d %d %lld\n",&q[i].x,&q[i].y,&q[i].t);
		
		if(15<=C&&C<=17) Spe::solve(); 
		else Force::solve();
	}
	return 0;
}
