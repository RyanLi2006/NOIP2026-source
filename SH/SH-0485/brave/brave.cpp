#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define inf ((long long)(1e18))
#define N 500010
#define M 20
ll t,n,q,b,y,r,a[N],x[N],ls[N],rs[N],st1[N][M],st2[N][M],v,lg[N];
inline int ne(ll p){//>=p
	if(p>=x[n]+1){
		return n+1;
	}
	int l=1,r=n;
	while(l<=r){
		int mid=(l+r)>>1;
		if(x[mid]>=p){
			r=mid-1;
		}
		else{
			l=mid+1;
		}
	}
	return l;
}
inline int pre(ll p){//<=p
	if(p<=x[1]-1){
		return 0;
	}
	int l=1,r=n;
	while(l<=r){
		int mid=(l+r)>>1;
		if(x[mid]<=p){
			l=mid+1;
		}
		else{
			r=mid-1;
		}
	}
	return r;
}
inline void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	for(int i=1;i<=n;i++){
		cin>>x[i];
	}
	for(int i=1;i<=n;i++){
		ls[i]=ls[i-1]+a[i];
	}
	rs[n+1]=0;
	for(int i=n;i>=1;i--){
		rs[i]=rs[i+1]+a[i];
	}
	for(int i=1;i<=n;i++){
		st1[i][0]=ls[i]+a[i];
		st2[i][0]=rs[i]+a[i];
	}
	for(int i=1;(1LL<<i)<=n;i++){
		for(int j=1;j<=n-(1LL<<i)+1;j++){
			st1[j][i]=max(st1[j][i-1],st1[j+(1LL<<i-1)][i-1]);
			st2[j][i]=max(st2[j][i-1],st2[j+(1LL<<i-1)][i-1]);
		}
	}
	x[0]=-inf;
	x[n+1]=inf;
	a[n+1]=0;
	while(q--){
		cin>>b>>y>>r;
		int nl=pre(y),nr=ne(y),fl=1;
		while(r>=1){
			ll now=b+ls[nr-1]-ls[nl];
			if(now<a[nl]&&now<a[nr]){
				break;
			}
			if(fl==1){
				if(nr==n+1){
					break;
				}
				else{
					ll pp=nr,st=b+ls[nr-1]-ls[nl]+rs[nr];
					for(int i=lg[n-nr+1];i>=0;i--){
						if(nr+(1LL<<i)-1<=n&&st2[nr][i]<=st){
							nr+=(1LL<<i);
						}
					}
					if(x[nr]>y+r*1LL){
						nr=max(pp,pre(y+r)+1LL);
						break;
					}
					r-=x[nr]-y;
					y=x[nr];
				}
			}
			else{
				if(nl==0){
					break;
				}
				else{
					ll pp=nl,st=b+ls[nr-1]-ls[nl]+ls[nl];
					for(int i=lg[nl];i>=0;i--){
						if(nl>=(1LL<<i)&&st1[nl-(1LL<<i)+1][i]<=st){
							nl-=(1LL<<i);
						}
					}
					if(x[nl]<y-r){
						nl=min(pp,ne(y-r)-1LL);
						break;
					}
					r-=y-x[nl];
					y=x[nl];
				}
			}
			fl^=1;
		}
		cout<<ls[nr-1]-ls[nl]+b<<' ';
	}
	cout<<'\n';
	return ;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin.tie(0);
	cout.tie(0);
	ios::sync_with_stdio(0);
	for(int i=2;i<=N-1;i++){
		lg[i]=lg[i/2]+1;
	}
	cin>>t>>t;
	while(t--){
		solve();
	}
	return 0;
}