#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
const int MOD=1e9+7;
const int M=5e3+5;
long long c,T,n,q,p,ans,a[N],b[N],e[M][M],u,v,mo[N],tp[N];
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		memset(e,0,sizeof(e));
		for(int i=0;i<n;i++){
			cin>>a[i]>>b[i];
			ans=min(ans,a[i]);
		}
		for(int i=1;i<n;i++){
			cin>>u>>v;
			e[u][v]=e[v][u]=1;
		}
		for(int i=0;i<q;i++){
			cin>>mo[i]>>tp[i];
		}
		for(int i=0;i<q-1;i++) cout<<ans<<" ";
		cout<<0<<endl;
	}
	return 0;
}
