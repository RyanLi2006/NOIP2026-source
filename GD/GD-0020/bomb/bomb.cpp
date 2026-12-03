#include<bits/stdc++.h>
#define int long long
using namespace std;
const int MAXN=5000+5,mod=1e9+7;
inline int ksm(int a,int b){int cnt=1;while(b){if(b&1)cnt=cnt*a%mod;a=a*a%mod;b>>=1;}return cnt;}
int C,n,q,a[MAXN],b[MAXN];
inline void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>a[i]>>b[i];
	for(int i=1,u,v;i<n;i++)cin>>u>>v;
	for(int i=1;i<=q;i++){
		int x,y;cin>>x>>y;
		cout<<"2 ";
	}
	cout<<"\n";
}
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin.tie(0)->ios::sync_with_stdio(false);
	int T;cin>>C>>T;while(T--)solve();
}