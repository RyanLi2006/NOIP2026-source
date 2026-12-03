#include<iostream>
#include<stdio.h>
#include<algorithm>
#include<string.h>
#include<vector>
#include<math.h>
#define endl '\n'
using namespace std;
using ll=long long;
const int MAXN=500005;
int c,n,q,A[MAXN];
//int vis[MAXN];
ll S[MAXN],x[MAXN];
pair<ll,int> gt[MAXN];
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>A[i];
	for(int i=1;i<=n;i++) cin>>x[i];
	if(c>=15&&c<=17){
		vector<pair<ll,int>> v;
		ll sum=0;
		for(int i=1;i<=n;i++){
			if(sum<A[i]){
				v.push_back(make_pair(A[i]-sum-1,i-1));
			}
			sum+=A[i];
			S[i]=S[i-1]+A[i];
		}
		int l=0;
		for(pair<ll,int> p:v){
			if(l==0||gt[l].first<p.first) gt[++l]=p;
		}
		gt[0]=make_pair(1000000000,0);
		while(q--){
			ll y,b,r;
			cin>>b>>y>>r;
			ll ed=y+r;
			int pos1=upper_bound(x+1,x+n+1,ed)-x-1;
			int f=upper_bound(gt+1,gt+l+1,make_pair(b,1000000000))-gt-1;
			int pos2=gt[f].second;
			if(b>gt[f].first) pos2=n;
			ll ans=b+S[min(pos1,pos2)];
			cout<<ans<<' ';
		}
	}else{
		while(q--){
			vector<int> vis(n+5);
			int y; ll b,r;
			cin>>b>>y>>r;
			int s=lower_bound(x+1,x+n+1,y)-x,d=1;
			for(int i=s-1,j=s;;){
				if(d==1){
					if(j>n||r<x[j]-y) break;
					else r-=x[j]-y;
					y=x[j];
					vis[j]++;
					if(vis[j]>=5) break;
					if(b>=A[j]) b+=A[j],j++;
					else d=-1;
				}else{
					if(i<1||r<y-x[i]) break;
					else r-=y-x[i];
					y=x[i];
					vis[i]++;
					if(vis[i]>=5) break;
					if(b>=A[i]) b+=A[i],i--;
					else d=1;
				}
			}
			cout<<b<<' ';
		}
	}
	cout<<endl;
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int T;
	cin>>c>>T;
	while(T--){
		
		solve();
	}
	return 0;
}
