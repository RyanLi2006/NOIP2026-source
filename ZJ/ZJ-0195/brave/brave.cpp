#include<bits/stdc++.h>
using namespace std;
using i64=long long;
constexpr int N=5e5+10,M=21;

int n,q;
i64 x[N],a[N],s[N],f[M][N],g[M][N];

inline void init(){
	for(int i=1;i<=n+1;++i)f[0][i]=a[i]-s[i-1],g[0][i]=a[i]+s[i];
	for(int i=1;i<=__lg(n+1);++i)
		for(int j=1;j+(1<<i)-1<=n+1;++j)
			f[i][j]=max(f[i-1][j],f[i-1][j+(1<<(i-1))]);
	for(int i=1;i<=__lg(n+1);++i)
		for(int j=1;j+(1<<i)-1<=n+1;++j)
			g[i][j]=max(g[i-1][j],g[i-1][j+(1<<(i-1))]);
}
__attribute__((always_inline)) inline i64 query(i64 f[][N],int l,int r){
	if(l>r)return -1e18;
	int d=__lg(r-l+1);
	return max(f[d][l],f[d][r-(1<<d)+1]);
}

void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;++i)cin>>a[i],s[i]=s[i-1]+a[i];
	for(int i=1;i<=n;++i)cin>>x[i];
	init();
	x[0]=-1e18,x[n+1]=1e18;
	for(i64 atk,pos,tim;q;--q){
		cin>>atk>>pos>>tim;
		int idx=upper_bound(x,x+n+2,pos)-x;
		int L=idx,R=idx-1;
		while(true){
			tim-=(x[R+1]-pos),pos=x[R+1];
			if(tim<0)break;
			int l=R,r=n+1;i64 w=atk-s[R];
			while(l+1!=r){
				int mid=(l+r)>>1;
				if(w<query(f,R+1,mid))r=mid;
				else l=mid;
			}
			i64 dx=x[r]-pos;
			if(dx>tim){
				int p=upper_bound(x,x+n+2,pos+tim)-x-1;
				if(p>=r)p=r-1;
				atk+=s[p];
				if(R-1>=0)atk-=s[R];
				break;
			}
			i64 preatk=atk;
			tim-=dx,pos=x[r],atk+=s[r-1]-s[R],R=r-1;
			tim-=(pos-x[L-1]),pos=x[L-1];
			if(tim<0)break;
			l=0,r=L,w=atk+s[L-1];
			while(l+1!=r){
				int mid=(l+r)>>1;
				if(w<query(g,mid,L-1))l=mid;
				else r=mid;
			}
			dx=pos-x[l];
			if(dx>tim){
				int p=lower_bound(x,x+n+2,pos-tim)-x;
				if(p<=l)p=l+1;
				if(L-1>=0)atk+=s[L-1];
				if(p-1>=0)atk-=s[p-1];
				break;
			}
			tim-=dx,pos=x[l],atk+=s[L-1]-s[l],L=l+1;
			if(atk==preatk)break;
		}
		cout<<atk<<" ";
	}
	cout<<"\n";
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	int c,T;for(cin>>c>>T;T;--T)solve();
	return 0;
}