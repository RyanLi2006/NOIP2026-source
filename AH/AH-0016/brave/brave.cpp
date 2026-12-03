#include<bits/stdc++.h>
using namespace std;
int c,t,n,q,lg[500005];
long long a[500005],x[500005],b,y,w;
long long suml[500005],sumr[500005];
long long stl[500005][20],str[500005][20];
long long ans[500005];
inline long long query(int o,int p,int id){
	int d=lg[p-o+1];
	if(id==0) return max(stl[o][d],stl[p-(1<<d)+1][d]);
	else return max(str[o][d],str[p-(1<<d)+1][d]);
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
		for(int i=1;i<=n;i++) scanf("%lld",&x[i]);
		for(int i=1;i<=n;i++) sumr[i]=sumr[i-1]+a[i];
		suml[n+1]=0;
		for(int i=n;i>=1;i--) suml[i]=suml[i+1]+a[i];
		for(int i=1;i<=n;i++){
			stl[i][0]=a[i]-suml[i+1];
		    str[i][0]=a[i]-sumr[i-1];
		}
		for(int i=1;(1<<i)<=n;i++){
			for(int j=1;j+(1<<i)-1<=n;j++){
				stl[j][i]=max(stl[j][i-1],stl[j+(1<<(i-1))][i-1]);
				str[j][i]=max(str[j][i-1],str[j+(1<<(i-1))][i-1]);
			}
		}
		lg[1]=0;
		for(int i=2;i<=n;i++) lg[i]=lg[i>>1]+1; 
		int len=0;
 		while(q--){
			scanf("%lld%lld%lld",&b,&y,&w);
			long long step=0;
			int lx=n+1,rx=0,l=1,r=n;
			while(l<=r){
				int mid=(l+r)>>1;
				if(x[mid]<y) rx=mid,l=mid+1;
				else r=mid-1;
			}
			l=1;r=n;
			while(l<=r){
				int mid=(l+r)>>1;
				if(x[mid]>y) lx=mid,r=mid-1;
				else l=mid+1;
			}
			for(int i=1;;i++){
				if(i&1){
					if(rx==n||step+x[rx+1]-y>w) break;
					l=rx+1;r=n;
					int nr=n+1;
					while(l<=r){
						int mid=(l+r)>>1;
						if(query(rx+1,mid,1)>b-sumr[rx]) nr=mid,r=mid-1;
						else l=mid+1;
					}
					if(i!=1&&nr==rx+1) break;
					if(nr==n+1||step+x[nr]-y>=w){
						l=rx+1;r=nr-1;
						int gt=rx;
						while(l<=r){
							int mid=(l+r)>>1;
							if(step+x[mid]-y<=w) gt=mid,l=mid+1;
							else r=mid-1;
						}
						b+=(sumr[gt]-sumr[rx]);break;
					}else{
						step+=(x[nr]-y);b+=(sumr[nr-1]-sumr[rx]);y=x[nr];
						rx=nr-1;
					}
				}else{
					if(lx==1||step+y-x[lx-1]>w) break;
					l=1;r=lx-1;
					int nl=0;
					while(l<=r){
						int mid=(l+r)>>1;
						if(query(mid,lx-1,0)>b-suml[lx]) nl=mid,l=mid+1;
						else r=mid-1;
					}
					if(nl==lx-1) break;
					if(nl==0||step+y-x[nl]>=w){
						l=nl+1;r=lx-1;
						int gt=lx;
						while(l<=r){
							int mid=(l+r)>>1;
							if(step+y-x[mid]<=w) gt=mid,r=mid-1;
							else l=mid+1;
						}
						b+=(suml[gt]-suml[lx]);break;
					}else{
						step+=(y-x[nl]);b+=(suml[nl+1]-suml[lx]);y=x[nl];
						lx=nl+1;
					}
				}
			}
			ans[++len]=b;
		}
		for(int i=1;i<=len;i++) printf("%lld ",ans[i]);
		printf("\n");
	}
	return 0;
}
