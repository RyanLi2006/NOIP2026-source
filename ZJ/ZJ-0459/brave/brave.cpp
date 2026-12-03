// code by Umbrella
#include<bits/stdc++.h>
using namespace std;
#define int long long
#define rep(i,l,r) for(int i=(l);i<=(r);i++)
#define per(i,r,l) for(int i=(r);i>=(l);i--)
#define pii pair<int,int>
#define fir first
#define sec second
#define pb push_back
#define mkp make_pair
namespace Umbrella{
	int n,q;
	struct Node{
		int val,x;
	}a[600005];
	int chidx(int w){
		int l=0,r=n+1,res=0;
		while(l<=r){
			int mid=(l+r+1)>>1;
			if(w<=a[mid].x){
				r=mid-1;
				res=mid;
			}
			else{
				l=mid+1;
			}
		}
		return res;
	}
	int vis[500005];
	int L,R,sum,dis,lst,Lim;
	bool tori(){
		int tot=R;
		rep(i,R,n){
			dis+=a[i].x-lst;
			lst=a[i].x;
			if(dis>Lim){
				return 1;
			}
			if(a[i].val<=sum&&vis[i]==0){
				sum+=a[i].val;
				vis[i]=1;
				tot=i;
			}
			else if(a[i].val>sum){
				break;
			}
		}
		R=tot;
		if(vis[n]) return 1;
		return 0;
	}
	bool tole(){
		int tot=L;
		per(i,L,1){
			dis+=lst-a[i].x;
			lst=a[i].x;
			if(dis>Lim){
				return 1;
			}
			if(a[i].val<=sum&&vis[i]==0){
				sum+=a[i].val;
				vis[i]=1;
				tot=i;
			}
			else if(a[i].val>sum){
				break;
			}
		}
		L=tot;
		if(vis[1]) return 1;
		return 0;
	}
	inline void solve(){
		cin>>n>>q;
		rep(i,1,n){
			cin>>a[i].val;
		}
		rep(i,1,n){
			cin>>a[i].x;
		}
		a[0].val=a[n+1].val=0;
		a[0].x=-2e9;
		a[n+1].x=2e9;
		rep(Q,1,q){
			rep(i,0,n+1) vis[i]=0;
			int b,y,r; cin>>b>>y>>r;
			R=chidx(y);
			L=R-1;
//			cout<<Q<<":"<<a[nowid].x<<'\n';
			sum=b,dis=0,lst=y,Lim=r;
			if(R>n){
				cout<<sum<<" \n"[Q==q];
				continue;
			}
			int ma=1;
			while(ma<=n){
				if(ma&1){
					if(tori()==1) break;
				}
				else{
					if(tole()==1) break;
				}
				ma++;
			}
			cout<<sum<<" \n"[Q==q];
		}
	}
}
signed main(){
//	system("fc brave5.ans brave.out");
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	int c,_T=1;
	cin>>c>>_T;
	while(_T--){
		Umbrella::solve();
	}
	return 0;
}