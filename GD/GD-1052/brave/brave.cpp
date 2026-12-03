#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=500005,B=31;
int n,q,a[N],bl[N],p[N],pr[B][N],nx[B][N];ll s[N];
inline void sol(){
	cin>>n>>q;
	for(int i=1;i<=n;++i)cin>>a[i],bl[i]=__lg(a[i]),s[i]=s[i-1]+a[i];
	for(int i=1;i<=n;++i)cin>>p[i];
	for(int i=0;i<B;++i)nx[i][n]=nx[i][n+1]=n+1,pr[i][1]=pr[i][0]=0;
	for(int j=1;j<=n;++j){
		for(int i=0;i<=bl[j];++i)pr[i][j+1]=j;
		for(int i=bl[j]+1;i<B;++i)pr[i][j+1]=pr[i][j];
	}
	for(int j=n;j;--j){
		for(int i=0;i<=bl[j];++i)nx[i][j-1]=j;
		for(int i=bl[j]+1;i<B;++i)nx[i][j-1]=nx[i][j];
	}
	ll b,r;
	for(int i=1,y,L,R,tot;i<=q;++i){
		cin>>b>>y>>r;int pos=lower_bound(p+1,p+n+1,y)-p;
		if(pos<=n&&p[pos]-y<=r){
			r-=p[pos]-y;int fl=0;
			if(a[pos]>b){
				r-=p[pos]-p[pos-1],--pos;
				if(!pos||r<0||a[pos]>b)fl=2,b-=a[pos];else fl^=1;
			}
			y=L=R=pos,tot=0;
			while(fl<2&&r>0&&tot<=2){
				ll T=b+s[R]-s[L-1];
				int P=__lg(T);
				if(!fl){
					pos=P>=B?n+1:nx[P][R];
					if(pos>n)fl=2;if(pos>n||a[pos]>T)--pos;
					if(p[pos]-p[y]>r)pos=upper_bound(p+1,p+n+1,p[y]+r)-p-1,fl=2;
					r-=p[pos]-p[y],y=pos;
					if(pos>R)tot=0,R=pos;else ++tot;T=b+s[R]-s[L-1];
					if(pos<n&&a[pos+1]>T)fl^=1,r-=2*(p[pos+1]-p[pos]);
				}else{
					pos=P>=B?0:pr[P][L];
					if(pos<1)fl=2;if(pos<1||a[pos]>T)++pos;
					if(p[y]-p[pos]>r)pos=lower_bound(p+1,p+n+1,p[y]-r)-p,fl=2;
					r-=p[y]-p[pos],y=pos;
					if(pos<L)tot=0,L=pos;else ++tot;T=b+s[R]-s[L-1];
					if(pos>1&&a[pos-1]>T)fl^=1,r-=2*(p[pos]-p[pos-1]);
				}
			}
			b+=s[R]-s[L-1];
		}
		cout<<b<<" \n"[i==q];
	}
}
signed main(){
	freopen("brave.in","r",stdin);freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	int T;cin>>T>>T;while(T--)sol();return 0;
}
