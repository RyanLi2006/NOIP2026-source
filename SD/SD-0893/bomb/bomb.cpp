#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=2e5+86;
int c,t;
int n,q;
int a[N],b[N],ab[N],cnt[N];
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i]>>b[i];
		}
		for(int i=1;i<n;i++){
			int u,v;
			cin>>u>>v;
		}
		for(int i=1;i<=n;i++){
			if(i==1) ab[i]=min(b[i],a[i]+a[i+1]);
			else if(i==n) ab[i]=min(b[i],a[i]+a[i-1]);
			else ab[i]=min(b[i],a[i]+a[i-1]+a[i+1]);
			cnt[i]=cnt[i-1]+ab[i];
//			cout<<cnt[i]<<" ";
		}
		while(q--){
			int w,r;
			cin>>w>>r;
			if(w==n){
				cout<<0<<endl;
				continue;
			}
			if(w+1==n){
				cout<<min(min(a[1],b[1]),min(a[n],b[n]))<<endl;
				continue;
			}
			int ans=cnt[n]-cnt[w+1]+min(b[w+1],a[w+1]+a[w+2]);
			for(int i=2;i<=n-w;i++){
				ans=min(ans,cnt[i-2]+min(b[i-1],a[i-1]+a[i-2])+cnt[n]-cnt[i+w]+min(b[i+w],a[i+w]+a[i+w+1]));
			}
			cout<<ans<<endl;
		}
	}
	return 0;
}
/*
0 1
5 1
1 3 2 4 4 5 6 7 5 9
1 2 2 3 3 4 4 5
3 1
*/
