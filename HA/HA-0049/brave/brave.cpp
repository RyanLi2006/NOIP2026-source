#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=500010,D=20;
int c,t,n,q,lg[N],a[N],x[N],s[N],f[D][N],g[D][N];
inline int query_f(int l,int r){
	int x=lg[r-l+1];
	return max(f[x][l],f[x][r-(1<<x)+1]);
}
inline int query_g(int l,int r){
	int x=lg[r-l+1];
	return max(g[x][l],g[x][r-(1<<x)+1]);
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	lg[1]=0;
	for(int i=2;i<N;i++) lg[i]=lg[i>>1]+1;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i],s[i]=s[i-1]+a[i],f[0][i]=a[i]-s[i-1],g[0][i]=a[i]+s[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		x[n+1]=x[n],x[0]=x[1];
		for(int i=1;i<D;i++) for(int j=1;j+(1<<i)-1<=n;j++) f[i][j]=max(f[i-1][j],f[i-1][j+(1<<i-1)]),g[i][j]=max(g[i-1][j],g[i-1][j+(1<<i-1)]);
		while(q--){
			int p,w,lim,op=1,l,r;
			cin>>w>>p>>lim;
			l=upper_bound(x+1,x+1+n,p)-x,r=l-1;
			while(1){
				if(op){
					int L=r+1,R=n;
					if(L>R) break;
					while(L<R){
						int mid=L+R>>1;
						if(query_f(r+1,mid)>w-s[r]) R=mid;
						else L=mid+1;
					}
					if(query_f(r+1,n)<=w-s[r]) L=n+1;
					if(x[L]-p<=lim){
						lim-=(x[L]-p),p=x[L];
						op^=1,w+=s[L-1]-s[r];
						r=L-1;
						if(w<a[l-1]||L==n+1) break;
					}
					else{
						int v=upper_bound(x+1,x+1+n,p+lim)-x-1;
						w+=max(0ll,s[v]-s[r]);
						break;
					}
				}
				else{
					int L=1,R=l-1;
					if(L>R) break;
					while(L<R){
						int mid=L+R+1>>1;
						if(query_g(mid,l-1)>w+s[l-1]) L=mid;
						else R=mid-1;
					}
					if(query_g(1,l-1)<=w+s[l-1]) L=0;
					if(p-x[L]<=lim){
						lim-=(p-x[L]),p=x[L];
						op^=1,w+=(s[l-1]-s[L]),l=L+1;
						if(w<a[r+1]||L==0) break;
					}
					else{
						int v=lower_bound(x+1,x+1+n,p-lim)-x;
						w+=max(0ll,s[l-1]-s[v-1]);
						break;
					}
				}
			}
			cout<<w<<' ';
		}
		cout<<'\n';
	}
	return 0;
}

