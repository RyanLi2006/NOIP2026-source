#include<bits/stdc++.h>
using ll=long long;
const int maxn=5e5+10;
const ll inf=0x3f3f3f3f3f3f3f3f;
int c,t,n,q;
ll a[maxn],pre[maxn],x[maxn];
ll fr[20][maxn],fl[20][maxn];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%d%d",&n,&q);
		int maxk=std::__lg(n)+1;
		for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
		for(int i=1;i<=n;i++) scanf("%lld",&x[i]);
		x[n+1]=inf;
		x[0]=-inf;
		memset(fr,0x3f,sizeof(fr));
		memset(fl,0x3f,sizeof(fl));
		for(int i=1;i<=n;i++){
			pre[i]=pre[i-1]+a[i];
			fr[0][i]=fl[0][i]=a[i];
		}
		for(int k=1;k<=maxk;k++){
			for(int l=1;l+(1<<k)-1<=n;l++){
				int mid=l+(1<<(k-1));
				fr[k][l]=std::max(fr[k-1][l],fr[k-1][mid]-(pre[mid-1]-pre[l-1]));
			}
			for(int r=n;r-(1<<k)+1>=1;r--){
				int mid=r-(1<<(k-1));
				fl[k][r]=std::max(fl[k-1][r],fl[k-1][mid]-(pre[r]-pre[mid]));
			}
		}
		while(q--){
			ll b,y,r;
			scanf("%lld%lld%lld",&b,&y,&r);
			int d=1;
			int ny=std::lower_bound(x+1,x+1+n,y)-x;
			r-=x[ny]-y;
			int L=ny,R=ny-1;
			if(r==0&&a[ny]<=b) b+=a[ny];
			if(a[ny]>b){
				d=0;
				r-=x[ny]-x[ny-1];
				if(r==0&&a[ny]<=b) b+=a[ny];
				ny--;
			}
			while(r>0){
//				std::cerr<<L<<" "<<R<<" "<<b<<" "<<d<<"\n";
				if(d==1){
					if(R>=n) break;
					if(a[R+1]>b) break;
					int nR=R+1;
					for(int i=maxk;i>=0;i--){
						if(fr[i][nR]<=b+pre[nR-1]-pre[R]){
							nR=nR+(1<<i);
						}
					}
					if(x[nR]-x[R+1]>r){
						nR=R;
						for(int i=maxk;i>=0;i--){
							if(nR+(1<<i)<=n&&x[nR+(1<<i)]-x[R+1]<=r){
								nR=nR+(1<<i);
							}
						}
						b+=pre[nR]-pre[R];
						break;
					}
					r-=x[nR]-x[R+1];
					b+=pre[nR-1]-pre[R];
					R=nR-1;
					if(x[nR]-x[L-1]>=r) break;
					r-=x[nR]-x[L-1];
					d=0;
				}else{
					if(L<=1) break;
					if(a[L-1]>b) break;
					int nL=L-1;
					for(int i=maxk;i>=0;i--){
						if(nL-(1<<i)>=0&&fl[i][nL]<=b+pre[L-1]-pre[nL-(1<<i)]){
							nL=nL-(1<<i);
						}
					}
					if(x[L-1]-x[nL]>r){
						nL=L;
						for(int i=maxk;i>=0;i--){
							if(nL-(1<<i)>=1&&x[L-1]-x[nL-(1<<i)]<=r){
								nL=nL-(1<<i);
							}
						}
						b+=pre[L-1]-pre[nL-1];
						break;
					}
					r-=x[L-1]-x[nL];
					b+=pre[L-1]-pre[nL];
					L=nL+1;
					if(x[R+1]-x[nL]>=r) break;
					r-=x[R+1]-x[nL];
					d=1;
				}
			}
			printf("%lld ",b);
		}
		puts("");
	}
	return 0;
}



