#include<bits/stdc++.h>
#define int long long
#define il inline
#define INF 0x3f3f3f3f3f3f3f3f
#define For(a,b,c) for(int a=b;a<=c;a++)
#define For_(a,b,c) for(int a=b;a>=c;a--)
using namespace std;
int c,t,n,q,a[500010],x[500010],b,y,r;
int vis[500010],dp[500010],qzh[500010];
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);cout.tie(nullptr);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
//	freopen("brave7.in","r",stdin);
//	freopen("brave.out","w",stdout);
	cin>>c>>t;
	if(c>=15&&c<=17){ // 特殊性质 C
		while(t--){
			cin>>n>>q;
			For(i,1,n) cin>>a[i],qzh[i]=qzh[i-1]+a[i];
			For(i,1,n) cin>>x[i];
			// dp[i] 表示从第 1 个走到第 i 个的最小 b
			int la=0;
			dp[0]=0;
			For(i,1,n){
				if(la>=a[i]){
					la+=a[i];
					dp[i]=dp[i-1];
				}
				else{
					int need=a[i]-la;
					dp[i]=dp[i-1]+need;
					la=a[i]+a[i];
				}
			}
			while(q--){
				cin>>b>>y>>r;
				int pos=min(upper_bound(dp+1,dp+n+1,b)-dp-1,upper_bound(x+1,x+n+1,y+r)-x-1);
				cout<<b+qzh[pos]<<' ';
			}
			cout<<'\n';
		}
		return 0;
	}
	while(t--){
		cin>>n>>q;
		For(i,1,n) cin>>a[i];
		For(i,1,n) cin>>x[i];
		while(q--){
			cin>>b>>y>>r;
			memset(vis,0,sizeof(int)*(n+2));
			int rpos=lower_bound(x+1,x+n+1,y)-x,lpos=rpos-1;
			bool f=1;
			while(r){
				if(f){ // 从 y 走到 x[rpos]
					if(vis[rpos]>=2) break;
					vis[rpos]++;
					if(rpos>n) break;
					int len=x[rpos]-y;
					if(len<=r){
						y=x[rpos];
						r-=len;
						if(a[rpos]<=b){
							b+=a[rpos];
							rpos++;
						}
						else{
							f^=1;
						}
					}
					else break;
				}
				else{
					if(vis[lpos]>=2) break;
					vis[lpos]++;
					if(lpos<1) break;
					int len=y-x[lpos];
					if(len<=r){
						y=x[lpos];
						r-=len;
						if(a[lpos]<=b){
							b+=a[lpos];
							lpos--;
						}
						else{
							f^=1;
						}
					}
					else break;
				}
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	return !"I'm xcb";
}
