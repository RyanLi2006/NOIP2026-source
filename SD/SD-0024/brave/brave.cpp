#include<bits/stdc++.h>
#define fi first
#define se second
using namespace std; 
using ll=long long;
using pii=pair<int,int>;
bool f1;
inline void read(int &a){
	a=0;register char c=getchar();bool ff=0;
	while(c<'0'||'9'<c){if(c=='-') ff=1;c=getchar();}
	while('0'<=c&&c<='9'){a=(a<<3)+(a<<1)+(c^48);c=getchar();}
	if(ff) a=-a;
}
inline void read(ll &a){
	a=0;register char c=getchar();bool ff=0;
	while(c<'0'||'9'<c){if(c=='-') ff=1;c=getchar();}
	while('0'<=c&&c<='9'){a=(a<<3)+(a<<1)+(c^48);c=getchar();}
	if(ff) a=-a;
}
namespace SHEEP{
	const int N=5e5+5;
	int lt[N],nt[N],sk[N],h;
	int n,q,a[N],x[N];
	ll sa[N],ans[N];
	void write(ll a){
		if(a>9) write(a/10);
		putchar(a%10^48);
	}
	void solve(){
		read(n);read(q);
		for(int i=1;i<=n;i++) read(a[i]);
		for(int i=1;i<=n;i++) read(x[i]);
		sa[0]=1;for(int i=1;i<=n;i++) sa[i]=sa[i-1]+a[i];
		sk[h=0]=0;a[0]=a[n+1]=0;
		for(int i=1,l,r,mid;i<=n;i++){
			while(h&&a[sk[h]]<=a[i]) h--;
			sk[++h]=i;l=0;r=h;
			while(l<r){
				mid=(l+r+1)>>1;
				if(a[sk[mid]]>2*a[i]) l=mid;
				else r=mid-1;
			}
			lt[i]=sk[l];
		}sk[h=0]=n+1;
		for(int i=n,l,r,mid;i;i--){
			while(h&&a[sk[h]]<=a[i]) h--;
			sk[++h]=i;l=0;r=h;
			while(l<r){
				mid=(l+r+1)>>1;
				if(a[sk[mid]]>2*a[i]) l=mid;
				else r=mid-1;
			}
			nt[i]=sk[l];
		}ll b,r;int y,pl,pr,op;
		for(int i=1;i<=q;i++){
			read(b);read(y);read(r);
			if(x[n]<y){ans[i]=b;continue;}
			pr=lower_bound(x+1,x+n+1,y)-x;
			pl=pr-1;op=1;r-=x[pr]-y;
			if(pl==0){
				while(r>=0){
					if(a[pr]>b) break;
					else{
						b+=a[pr];
						if(nt[pr]==n+1||x[nt[pr]]-x[pr]>r){
							int L=pr,R=n,mid;
							while(L<R){
								mid=(L+R+1)>>1;
								if(x[mid]-x[pr]<=r) L=mid;
								else R=mid-1;
							}
							b+=sa[L]-sa[pr];
							break;
						}
						else{
							r-=(x[nt[pr]]-x[pr]);
							b+=sa[nt[pr]-1]-sa[pr];
							pr=nt[pr];
						}
					}
				}
				ans[i]=b;
				continue;
			}
			while(r>=0){
				if(op){
					if(a[pr]>b&&a[pl]>b) break;
					if(a[pr]>b){r-=(x[pr]-x[pl]);op^=1;}
					else{
						b+=a[pr];
						if(nt[pr]==n+1||x[nt[pr]]-x[pr]>r){
							int L=pr,R=n,mid;
							while(L<R){
								mid=(L+R+1)>>1;
								if(x[mid]-x[pr]<=r) L=mid;
								else R=mid-1;
							}
							b+=sa[L]-sa[pr];
							break;
						}
						else{
							r-=(x[nt[pr]]-x[pr]);
							b+=sa[nt[pr]-1]-sa[pr];
							pr=nt[pr];
						}
					}
				}
				else{
					if(a[pr]>b&&a[pl]>b) break;
					if(a[pl]>b){r-=(x[pr]-x[pl]);op^=1;}
					else{
						b+=a[pl];
						if(lt[pl]==0||x[pl]-x[lt[pl]]>r){
							int L=1,R=pl,mid;
							while(L<R){
								mid=(L+R)>>1;
								if(x[pl]-x[mid]<=r) R=mid;
								else L=mid+1;
							}
							b+=(sa[pl-1]-sa[L-1]);
							break;
						}
						else{
							r-=(x[pl]-x[lt[pl]]);
							b+=sa[pl-1]-sa[lt[pl]];
							pl=lt[pl]; 
						}
					}
				}
			}
			ans[i]=b;
		}
		for(int i=1;i<=q;i++){
			write(ans[i]);
			putchar(" \n"[i==q]);
		}
	}
}
bool f2;
int main(){
//	int _=clock();
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int T=1,c;
	read(c);read(T);
	while(T--) SHEEP::solve();
//	cerr<<clock()-_<<endl;
//	cerr<<((&f1)-(&f2))/1024.0/1024.0<<endl;
	return 0;
}
