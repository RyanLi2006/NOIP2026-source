#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
int n,Q,C,T,a[N],b[N];
void solve(){
	cin>>n>>Q;b[0]=-1e18;b[n+1]=1e18;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) cin>>b[i];
	while(Q--){
		int k,x,t,st,ed,now=1;
		cin>>k>>x>>t;
		int l=0,r=n+1;
		while(l<=r){
			int mid=(l+r)>>1;
			if(b[mid]<=x){
				st=mid;
				l=mid+1;
			}
			else r=mid-1;
		}
		ed=st++;
		while(t>0){
			if(a[st]>k&&a[ed]>k) break;
			if(now==1){
				if(st==n+1) break;
				int len=b[st]-x;
				if(t<len) break;
				x+=len;t-=len;
				if(k>=a[st]) k+=a[st++];
				else now=-1;
			}
			else{
				if(ed==0) break;
				int len=x-b[ed];
				if(t<len) break;
				x-=len;t-=len;
				if(k>=a[ed]) k+=a[ed--];
				else now=1;
			}
		}
		cout<<k;
		if(Q!=0) cout<<" ";
	}
	cout<<"\n";
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>C>>T;
	while(T--) solve();
	return 0;
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/