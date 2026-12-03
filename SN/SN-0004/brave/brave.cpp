//SN-0004 xiangxyzfdzx lyh
#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e5+5;
int c,T,n,q;
ll xc[N],ac[N],sum[N],ln[N],sta[19][N],stb[19][N];
inline ll rmqa(int l,int r){
	int k=ln[r-l+1],x=r-(1<<k)+1;
	return max(sta[k][l],sta[k][x]);
}
inline ll rmqb(int l,int r){
	int k=ln[r-l+1],x=r-(1<<k)+1;
	return max(stb[k][l],stb[k][x]);
}
inline void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>ac[i],sum[i]=sum[i-1]+ac[i];
		sta[0][i]=ac[i]-sum[i-1],stb[0][i]=ac[i]+sum[i];
	}
	for(int i=1;i<=n;i++) cin>>xc[i];
	for(int i=2;i<=n;i++) ln[i]=ln[i>>1]+1;
	for(int i=0;i<18;i++) for(int j=1;j+(1<<(i+1))-1<=n;j++)
		sta[i+1][j]=max(sta[i][j],sta[i][j+(1<<i)]),stb[i+1][j]=max(stb[i][j],stb[i][j+(1<<i)]);
	while(q--){
		ll b,y,t;
		cin>>b>>y>>t;
		int rc=lower_bound(xc+1,xc+n+1,y)-xc,lc=rc-1;
		while(1){
			int l=rc,r=n,nw=n+1;
			while(l<=r){
				int mid=(l+r)>>1;
				if(t>=xc[mid]-y&&b-sum[lc]>=rmqa(rc,mid)) l=mid+1;
				else r=mid-1,nw=mid;
			}
			rc=nw;
			if(nw==n+1||t<xc[nw]-y) break;
			t-=xc[nw]-y,y=xc[nw];
			l=1,r=lc,nw=0;
			while(l<=r){
				int mid=(l+r)>>1;
				if(t>=y-xc[mid]&&b+sum[rc-1]>=rmqb(mid,lc)) r=mid-1;
				else l=mid+1,nw=mid;
			}
			if(lc==nw) break;
			lc=nw;
			if(!nw||t<y-xc[nw]) break;
			t-=y-xc[nw],y=xc[nw];
		}
		cout<<sum[rc-1]-sum[lc]+b;
		if(q) cout<<" ";
	}
	cout<<"\n";
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--) solve();
	return 0;
}
//gugugaga whitetigerjiayou
