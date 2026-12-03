#include<bits/stdc++.h>
#define siz(_) ((int)_.size())
#define pb emplace back
#define mk make_pair
using namespace std;
typedef long long ll;
inline ll read(){
	ll x=0;int f=1;char ch=getchar();
	while(!isdigit(ch)){if(ch=='-') f=-1;ch=getchar();}
	while(isdigit(ch)){x=(x<<1)+(x<<3)+(ch^48);ch=getchar();}
	return x*f;
}
const int N=5e5+5;
const ll inf=0x3f3f3f3f;
int n,q;
ll a[N],X[N],sum[N],lv[N],rv[N],ed[N],st[N];
int C=0;
struct ST{
	ll val[22][N];
	void Build(int m,ll *v){
		for(int i=1;i<=m;i++) val[0][i]=v[i];
		for(int t=1;t<=20;t++){
			for(int i=1;i<=m-(1<<t)+1;i++) val[t][i]=max(val[t-1][i],val[t-1][i+(1<<(t-1))]);
		}
	}
	inline ll chk(int l,int r){
		++C;
		int k=__lg(r-l+1);
		return max(val[k][l],val[k][r-(1<<k)+1]);
	}
}lt,rt;
void Main(){
	n=read();q=read();
	for(int i=1;i<=n;i++) a[i]=read(),sum[i]=sum[i-1]+a[i];
	for(int i=1;i<=n;i++) X[i]=read();
	for(int i=1;i<=n;i++) lv[i]=a[i]+sum[i],rv[i]=a[i]-sum[i-1];
	lt.Build(n,lv);
	rt.Build(n,rv);
	for(int i=1;i<=n;i++) ed[i]=rt.chk(i,n),st[i]=lt.chk(1,i);
	// int S=clock();
	// ll ans=0;
	// for(int i=1;i<=n;i++){
	// 	for(int j=i+1;j<=min(n,i+600);j++)ans+=lt.chk(i,j);
	// }
	// cerr<<ans<<endl;
	// cerr<<1.0*clock()/CLOCKS_PER_SEC<<endl;
	while(q--){
		ll A,t,x,l,r;
		A=read();x=read();t=read();
		l=lower_bound(X+1,X+n+1,x)-X-1;r=l+1;
		int op=1;
		int lst=0;
		while(t>=0&&A<=inf){
			if(op==1){
				if(r>n) break;
				if(A<a[r]){
					++lst;
					if(lst>1) break;
					t-=X[r]-x;
					x=X[r];
				}else{
					lst=0;
					int L=r,R=n,w=upper_bound(X+r,X+n+1,t+x)-X;
					if(A-sum[r-1]>=ed[r]){
						w=min(w,n+1);
						t=-1;
						A+=sum[w-1]-sum[r-1];
						r=w;
					}else{
						L=r;R=n;
						ll nv=A-sum[r-1];
						while(L<R){
							int mid=(L+R)>>1;
							if(nv<rt.chk(r,mid)) R=mid;
							else L=mid+1;
						}
						w=min(w,L);
						t-=X[w]-x;
						A+=sum[w-1]-sum[r-1];
						r=w;
						x=X[w];
					}
				}
			}else{
				if(l<1) break;
				if(A<a[l]){
					++lst;
					if(lst>1) break;
					t-=x-X[l];
					x=X[l];
				}else{
					lst=0;
					int L=1,R=l,w=lower_bound(X+1,X+l+1,x-t)-X-1;
					// cerr<<lt.chk(1,l)<<endl;
					if(A+sum[l]>=st[l]){
						w=max(w,0);
						t=-1;
						A+=sum[l]-sum[w];
						l=w;
					}else{
						L=1;R=l;
						ll nv=A+sum[l];
						// for(int i=19;i>=0;i--)
						while(L<R){
							int mid=(L+R)>>1;
							if(nv<lt.chk(mid,l)) L=mid+1;
							else R=mid;
						}
						w=max(w,L-1);
						t-=x-X[w];
						A+=sum[l]-sum[w];
						l=w;
						x=X[w];
					}
				}
			}
			// cerr<<A<<' '<<t<<' '<<x<<' '<<l<<' '<<r<<endl;
			op^=1;
		}
		printf("%lld ",A);
	}
	puts("");
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int Cid=read(),T=read();
	while(T--) Main();
	cerr<<1.0*clock()/CLOCKS_PER_SEC<<endl;
	return 0;
}