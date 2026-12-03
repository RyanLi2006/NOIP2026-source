#include <bits/stdc++.h>
#define rep(i,l,r) for(int i=(l);i<=(r);i++)
#define per(i,r,l) for(int i=(r);i>=(l);i--)
#define ll long long
#define pb push_back
#define fi first
#define se second

using namespace std;

const int N=2e5+5;
ll n,q,a[N],b[N];
vector<int>g[N];
ll pre[N],suf[N];
ll R[N],L[N];
ll pR[N],pL[N];


void solve(){
	cin>>n>>q;
	rep(i,1,n)cin>>a[i]>>b[i];
	rep(i,2,n){
		int u,v;cin>>u>>v;
	}
	if(1){
		rep(i,1,n){
			rep(j,0,n)L[j]=R[j]=pL[j]=pR[j]=0;
			rep(j,1,i){
				if(j==1)R[j]=min(a[j],b[j]);
				else R[j]=min(R[j-1]+a[j],b[j]);
				pR[j]=R[j];
				if(j>1)pR[j]=max(pR[j-1],R[j]);
			}
			per(j,i,1){
				if(j==i)L[j]=min(a[j],b[j]);
				else L[j]=min(L[j+1]+a[j],b[j]);
				pL[j]=L[j];
				if(j<i)pL[j]=max(pL[j+1],L[j]);
			}
			pre[i]=1e18;
			rep(j,1,i){
				if(j>1&&j<i)pre[i]=min(pre[i],max(max(pL[j+1],pR[j-1]),min(b[j],a[j]+L[j+1]+R[j-1])));
				else if(j==1)pre[i]=min(pre[i],max(pL[j+1],min(b[j],a[j]+L[j+1])));
				else pre[i]=min(pre[i],max(pR[j-1],min(b[j],a[j]+R[j-1])));
			}
		}
		reverse(a+1,a+1+n);
		reverse(b+1,b+1+n);
		rep(i,1,n){
			rep(j,0,n)L[j]=R[j]=pL[j]=pR[j]=0;
			rep(j,1,i){
				if(j==1)R[j]=min(a[j],b[j]);
				else R[j]=min(R[j-1]+a[j],b[j]);
				pR[j]=R[j];
				if(j>1)pR[j]=max(pR[j-1],R[j]);
			}
			per(j,i,1){
				if(j==i)L[j]=min(a[j],b[j]);
				else L[j]=min(L[j+1]+a[j],b[j]);
				pL[j]=L[j];
				if(j<i)pL[j]=max(pL[j+1],L[j]);
			}
			suf[i]=1e18;
			rep(j,1,i){
				if(j>1&&j<i)suf[i]=min(suf[i],max(max(pL[j+1],pR[j-1]),min(b[j],a[j]+L[j+1]+R[j-1])));
				else if(j==1)suf[i]=min(suf[i],max(pL[j+1],min(b[j],a[j]+L[j+1])));
				else suf[i]=min(suf[i],max(pR[j-1],min(b[j],a[j]+R[j-1])));
			}
		}
		reverse(a+1,a+1+n);
		reverse(b+1,b+1+n);
		reverse(suf+1,suf+1+n);
		while(q--){
			int w,r;cin>>w>>r;
			if(w>=n){
				cout<<0<<' ';
				continue;
			}
			ll ans=1e18;
			rep(j,1,n-w){
				ans=min(ans,max(pre[j-1],suf[j+w+1]));
			}
			cout<<ans<<' ';
		}
		cout<<'\n';
	}
}

int main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);

	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);

	int cid,T=1;
	cin>>cid;
	cin>>T;
	while(T--)solve();
	

	return 0;
}


/*
qing noip xiao jie dui wo hao dian /kel
0 1
6 1
1 2 3 4 5 6
*/
