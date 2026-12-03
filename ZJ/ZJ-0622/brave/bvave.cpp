#include <bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
const int N=5e5+10,M=2e3+10;
int c,t,n,q;
int ar[N],br[N],s[N],g[N];
int dp1[M][M],dp2[M][M];
signed main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--) {
		cin>>n>>q;
		for(int i=1; i<=n; i++) cin>>ar[i];
		for(int i=1; i<=n; i++) cin>>br[i];
		for(int i=1; i<=n; i++) s[i]=s[i-1]+ar[i];
		for(int i=n; i>=1; i--) g[i]=g[i+1]+ar[i];
		if(n<=2000) {
			memset(dp1,0,sizeof dp1);
			memset(dp2,0,sizeof dp2);
			for(int i=1; i<=n; i++) {
				for(int j=i; j<=n; j++) {
					dp1[i][j]=max(dp1[i][j-1],ar[j]-(s[j-1]-s[i-1]));
				}
			}
			for(int i=n; i>=1; i--) {
				for(int j=i; j>=1; j--) {
					dp2[i][j]=max(dp2[i][j+1],ar[j]-(g[j+1]-g[i+1]));
				}
			}
			//cout<<dp2[3][1]<<endl;
			while(q--) {
				int a,b,c;
				cin>>a>>b>>c;
				int op=1,t_cost=0,ss=a,idx=b;
				if(idx>br[n]) {
					cout<<a<<' ';
					continue;
				}
				int nxt=lower_bound(br+1,br+n+1,idx)-br;
				if(ar[nxt]>ss && ar[nxt-1]>ss) {
					cout<<ss<<' ';
					continue;
				}
				t_cost+=br[nxt]-idx;
				idx=br[nxt];
				if(t_cost>c) {
					cout<<ss<<' ';
					continue;
				}
				if(ss>=ar[nxt]) ss=a+ar[nxt];
				else {
					op=0;
					//	nxt=lower_bound(br+1,br+n+1,idx)-
				}
				//	cout<<t_cost<<endl;
				while(1) {
					int now=lower_bound(br+1,br+n+1,idx)-br;
					if(t_cost>c) {
						cout<<ss<<' ';
						break;
					}
					int can=c-t_cost;
					if(op==1) {
						if(ss<ar[now+1] && ss<ar[now-1]) {
							cout<<ss<<' ';
							break;
						}
						int l=now,r=n,mid,maxi=now;
						while(l<=r) {
							mid=l+((r-l)>>1);
							if(br[mid]-br[now]<=can) l=mid+1,maxi=max(maxi,mid);
							else r=mid-1;
						}

						if(maxi==l) {
							cout<<ss<<' ';
							break;
						}
						l=now,r=maxi;
						maxi=now;
						while(l<=r) {
							mid=l+((r-l)>>1);
							if(dp1[now+1][mid]<=ss) l=mid+1,maxi=max(maxi,mid);
							else r=mid-1;
						}
						//	cout<<maxi<<' ';
						ss=ss+s[maxi]-s[now];
						t_cost+=br[maxi]-br[now];
						if(maxi==n) {
							cout<<ss<<' ';
							break;
						} else {
							t_cost+=br[maxi+1]-br[now];
							idx=br[maxi+1];
							op=0;
						}
					} else {
						if(ss<ar[now-1] && ss<ar[now+1]) {
							cout<<ss<<' ';
							break;
						}
						int l=1,r=now,mid,mini=now;
						while(l<=r) {
							mid=l+((r-l)>>1);
							if(br[now]-br[mid]<=can) r=mid-1,mini=min(mini,mid);
							else l=mid+1;
						}
						if(mini==r) {
							cout<<ss<<' ';
							break;
						}
						l=mini,r=now;
						mini=now;
						while(l<=r) {
							mid=l+((r-l)>>1);
							if(dp2[now-1][mid]<=ss) r=mid-1,mini=min(mini,mid);
							else l=mid+1;
						}
						ss=ss+s[now-1]-s[mini-1];
						t_cost+=br[now]-br[mini];
						if(mini==1) {
							cout<<ss<<' ';
							break;
						} else {
							t_cost+=br[now]-br[mini-1];
							idx=br[mini];
							op=1;
						}
					}
				}
			}
		} else {
			while(q--) {
				int a,b,c;
				cin>>a>>b>>c;
				int t_cost=br[1]-b;
				int idx=1;
				int ss=a;
				if(c>t_cost || ar[1]>ss) {
					cout<<ss<<' ';
					continue;
				}
				ss=ss+ar[1];
				int l=1,r=n,mid,maxi=1;
				int can=c-t_cost;
				while(l<=r) {
					mid=l+((r-l)>>1);
					if(br[mid]-br[1]<=can) l=mid+1,maxi=max(maxi,mid);
					else r=mid-1;
				}
			    l=1,r=maxi,maxi=1;
				while(l<=r) {
					mid=l+((r-l)>>1);
					if(dp1[2][mid]<=ss) l=mid+1,maxi=max(maxi,mid);
					else r=mid-1;
				}
				ss=ss+s[maxi]-s[1];
				cout<<ss<<' ';
			}
		}
		cout<<endl;
	}
	return 0;
}
/*
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
*/
