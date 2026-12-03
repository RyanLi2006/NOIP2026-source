#include<bits/stdc++.h>
#define pii pair<int,int>
#define rep(i,st,ed) for(int i=(st);i<=(ed);i++)
#define int long long
using namespace std;
const int N=5e5+5;
int cid,tid;
int n,q,a[N],x[N],t[N],b[N],ans[N],minb[N],mint[N],sum[N];
vector<int> qry[N];
void solve(){
	cin>>n>>q;
	rep(i,1,n) qry[i].clear();
	rep(i,1,n) cin>>a[i];	
	rep(i,1,n) cin>>x[i];
	rep(i,1,q){
		int y;
		cin>>b[i]>>y>>t[i];
		int p=lower_bound(x+1,x+n+1,y)-x;
		if(p==n+1){
			ans[i]=b[i];
			continue;
		}
		t[i]-=x[p]-y;
		if(t[i]<0){
			ans[i]=b[i];
			continue;
		}
		qry[p].emplace_back(i);
	}
	if(cid>=15&&cid<=17){
		int mina=0,tt=0;
		int nowa=0;
		for(int i=1;i<=n;i++){
			sum[i]=sum[i-1]+a[i];
			if(i>1) tt+=x[i]-x[i-1];
			if(nowa>=a[i]) nowa+=a[i];
			else{
				int add=a[i]-nowa;
				mina+=a[i]-nowa;
				nowa=2*a[i];
			}
			minb[i]=mina;
			mint[i]=tt;
		}
		for(int i:qry[1]){
			int o1=upper_bound(minb+1,minb+n+1,b[i])-minb-1;
			int o2=upper_bound(mint+1,mint+n+1,t[i])-mint-1;
			int o=min(o1,o2);
			ans[i]=b[i]+sum[o];
		}
	}else{
		rep(i,1,n){
			if(qry[i].empty()) continue;
			for(int j:qry[i]){
				int l=i-1,r=i,p=i;
				int nowa=b[j];
				int nowt=t[j];
				while(nowt>=0){
					bool done=1;
					while(r<=n){
						nowt-=x[r]-x[p];
						p=r;
						if(nowt>=0&&nowa>=a[r]){
							nowa+=a[r++];
							done=0;
						}else break;
					}
					if(r>n) break;
					while(l>=1){
						nowt-=x[p]-x[l];
						p=l;
						if(nowt>=0&&nowa>=a[l]){
							nowa+=a[l--];
							done=0;
						}else break;
					}
					if(l<1) break;
					if(done) break;
				}
				ans[j]=nowa;
			}
		}	
	}
	rep(i,1,q) {
		cout<<ans[i];
		if(i!=q) cout<<' ';
	}
	cout<<'\n';
}
signed main(){
	cin.tie(0),cout.tie(0);
	ios::sync_with_stdio(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>cid>>tid;
	while(tid--){
		solve();
	}	
	return 0;
}
