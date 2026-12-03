#include<bits/stdc++.h>
using namespace std;
const int N=1e6+10;
const int V=30;
int c,t,n,q,a[N],x[N];
long long sum[N];
int L[N][V],R[N][V],tl[N],tr[N];
int cnt=0;
void solve(){
	cnt++;
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i];sum[i]=sum[i-1]+a[i];
	}
	for(int i=1;i<=n;i++)cin>>x[i];
	for(int i=0;i<=n+1;i++){
		tl[i]=tr[i]=0;L[i][0]=R[i][0]=i;
	}
	for(int i=1;i<=n;i++){
		L[i][++tl[i]]=i;
		for(int j=0;j<tl[i-1];j++){
			if(a[L[i-1][j]]>sum[i]-sum[L[i-1][j]]){
				L[i][++tl[i]]=L[i-1][j];
			}
		}
		if(L[i][tr[i]]!=1)L[i][++tl[i]]=1;
	}
	for(int i=n;i>=1;i--){
		R[i][++tr[i]]=i;
		for(int j=0;j<tr[i+1];j++){
			if(a[R[i+1][j]]>sum[R[i+1][j]-1]-sum[i-1]){
				R[i][++tr[i]]=R[i+1][j];
			}
		}
		if(R[i][tr[i]]!=n)R[i][++tr[i]]=n;
	}
	while(q--){
		long long b,y,r,ans;
		cin>>b>>y>>r;ans=b;
		int pos=lower_bound(x+1,x+1+n,y)-x;
		if(pos>n){
			cout<<b<<' ';continue;
		}
		int rr=1,ll=1;
		while(rr<=tr[pos]||ll<=tl[pos-1]){
			if(r<x[R[pos][rr]]-y)break;
			else r-=x[R[pos][rr]]-y;
			bool k=0;
			while(r>=0&&rr<=tr[pos]&&ans>=a[R[pos][rr]]){
				int u=x[R[pos][rr]];
				if(r<x[R[pos][rr+1]]-u){
					int g=upper_bound(x+1,x+1+n,r+u)-x-1;
					ans+=sum[g]-sum[R[pos][rr]-1];r=0;break;
				}else{
					r-=x[R[pos][rr+1]]-u;
				}
				ans+=sum[(rr==tr[pos]?n:R[pos][rr+1]-1)]-sum[R[pos][rr]-1];rr++;k=1;
				if(rr>tr[pos]){
					r=-1;break;
				}
			}
			
			if(r<0)break;
			if(r<x[R[pos][rr]]-y)break;
			else r-=x[R[pos][rr]]-y;
			
			if(r<y-x[L[pos-1][ll]])break;
			else r-=y-x[L[pos-1][ll]];
			while(r>=0&&ll<=tl[pos-1]&&ans>=a[L[pos-1][ll]]){
				int u=x[L[pos-1][ll]];
				if(r<u-x[L[pos-1][ll+1]]){
					int g=lower_bound(x+1,x+1+n,u-r)-x;
					ans+=sum[L[pos-1][ll]]-sum[g-1];r=0;break;
				}else{
					r-=u-x[L[pos-1][ll+1]];
				}
				ans+=sum[L[pos-1][ll]]-sum[(ll==tl[pos-1]?0:L[pos-1][ll+1])];k=1;
				ll++;if(ll>tl[pos-1]){
					r=-1;break;
				}
			}
			if(k==0||r<0)break;
			if(r<y-x[L[pos-1][ll]])break;
			else r-=y-x[L[pos-1][ll]];
		}
		cout<<ans<<' ';
	}cout<<'\n';
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	cin>>c>>t;
	while(t--)solve();
	return 0;
}
