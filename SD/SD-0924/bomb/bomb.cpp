#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=2e5+10;
int a[N],b[N],t[N];
int u[N],v[N];
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int c,T;cin>>c>>T;
	while(T--){
		int n,q;cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
		for(int i=1;i<n;i++) cin>>u[i]>>v[i];
		while(q--){
			int w,r;cin>>w>>r;
			if(w>n){
				cout<<0<<" ";
				continue;
			}memset(t,0,sizeof t);t[w+1]=a[w+1];
			for(int i=w+2;i<=n;i++) t[i]=min(a[i]+t[i-1],b[i]);
			int res1=0;
			for(int i=1;i<=n;i++) res1=max(res1,t[i]);
			memset(t,0,sizeof t);t[n-w]=a[n-w];
			for(int i=n-w-1;i>0;i--) t[i]=min(a[i]+t[i+1],b[i]);
			int res2=0;
			for(int i=1;i<=n;i++) res2=max(res2,t[i]);
			cout<<min(res1,res2)<<" ";
		}cout<<"\n";
	}
	return 0;
}
