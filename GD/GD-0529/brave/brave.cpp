#include<iostream>
#include<cmath>
#include<algorithm>

using namespace std;

#define LL long long

const int N=5e5+5;

LL c,T,ans,inf=1e18;
LL A[N],B[N],C[N],D[N],sum[N];
LL tp[N][2];

int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	while(T--){
		LL n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>A[i];sum[i]=sum[i-1]+A[i];
		}
		for(int i=1;i<=n;i++){
			cin>>B[i];
		}
		/*if(c>=15&&c<=17){//c
			LL p=0;
			for(int i=1;i<=n;i++){
				C[i]=max(C[i-1],A[i]-p);
				p+=A[i];
			}
		}*/
		//else{
			LL pt=0;
			for(int i=1;i<=n;i++){
				while(pt>0&&tp[pt][0]<=A[i])pt--;
				LL L=0,R=pt+1,mid;
				while(L<R-1){
					mid=(L+R)/2;
					if(tp[mid][0]>A[i]*2)L=mid;
					else R=mid;
				}
				C[i]=tp[L][1];
				tp[++pt][0]=A[i];
				tp[pt][1]=i;
			}
			pt=0;
			for(int i=n;i>=1;i--){
				while(pt>0&&tp[pt][0]<=A[i])pt--;
				LL L=0,R=pt+1,mid;
				while(L<R-1){
					mid=(L+R)/2;
					if(tp[mid][0]>A[i]*2)L=mid;
					else R=mid;
				}
				D[i]=tp[L][1];
				tp[++pt][0]=A[i];
				tp[pt][1]=i;
			}
		//}
		LL b,y,r;
		while(q--){
			cin>>b>>y>>r;
			/*if(c>=15&&c<=17){//c
				LL L=0,R=n+1,mid;
				while(L<R-1){
					mid=(L+R)/2;
					if(b>=C[mid]&&B[mid]<=y+r)L=mid;
					else R=mid;
				}
				cout<<sum[L]+b<<' ';
				continue;
			}*/
			//else{
				ans=b;
				LL lx=-1,rx=-1,p=1;
				LL lp=0,rp=n+1,midp;
				while(lp<rp-1){
					midp=(lp+rp)/2;
					if(B[midp]>y)rp=midp;
					else lp=midp;
				}
				if((rp==n+1)||(B[rp]-y>r)){
					cout<<ans<<' ';continue;
				}
				if(ans>=A[rp]){
					ans+=A[rp];
					r-=B[rp]-y;
					y=B[rp];
					lx=rx=rp;
				}
				else{
					r-=B[rp]-y;
					y=B[rp];
					p=0;
					if((lp==0)||(y-B[lp]>r)){
						cout<<ans<<' ';continue;
					}
					if(ans>=A[lp]){
						ans+=A[lp];
						r-=y-B[lp];
						y=B[lp];
						lx=rx=lp;
					}
					else{
						cout<<ans<<' ';continue;
					}
				}
				bool op=0;
				while(r>0){
					if(p==1){
						if((D[rx]==0)||(B[D[rx]]-y>r)){
							LL L=rx,R=(D[rx]==0?n+1:D[rx]),mid;
							while(L<R-1){
								mid=(L+R)/2;
								if(B[mid]-y<=r)L=mid;
								else R=mid;
							}
							ans+=sum[L]-sum[rx];
							break;
						}
						if(ans+sum[D[rx]-1]-sum[rx]>=A[D[rx]]){//win
							ans+=sum[D[rx]]-sum[rx];
							r-=B[D[rx]]-y;
							y=B[D[rx]];
							rx=D[rx];
							op=0;
						}
						else{//lost
							if(op&&D[rx]==rx+1)break;
							ans+=sum[D[rx]-1]-sum[rx];
							r-=B[D[rx]]-y;
							y=B[D[rx]];
							rx=D[rx]-1;
							p=0;op=1;
						}
					}
					else{
						if((C[lx]==0)||(y-B[C[lx]]>r)){
							LL L=C[lx],R=lx,mid;
							while(L<R-1){
								mid=(L+R)/2;
								if(y-B[mid]<=r)R=mid;
								else L=mid;
							}
							ans+=sum[lx-1]-sum[R-1];
							break;
						}
						if(ans+sum[lx-1]-sum[C[lx]]>=A[C[lx]]){//win
							ans+=sum[lx-1]-sum[C[lx]-1];
							r-=y-B[C[lx]];
							y=B[C[lx]];
							lx=C[lx];
							op=0;
						}
						else{//lost
							ans+=sum[lx-1]-sum[C[lx]];
							r-=y-B[C[lx]];
							y=B[C[lx]];
							lx=C[lx]+1;
							p=1;op=1;
						}
					}
				}
				cout<<ans<<' ';
			//}
		}
		cout<<'\n';
	}
	return 0;
}
