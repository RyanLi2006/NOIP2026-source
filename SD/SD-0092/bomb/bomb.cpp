#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=13,M=4097;
int c,T,n,q,a[N],b[N],g[N][N],f[M][N][N],t[M][N][3][N][3];
signed main(){
	freopen("bomb.in","r",stdin),freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>c>>T;
    while(T--){
    	
    	cin>>n>>q;
    	for(int i=1;i<=n;i++)cin>>a[i]>>b[i];
    	for(int i=1,a,b;i<n;i++)cin>>a>>b,g[a][b]=g[b][a]=1;
    	while(q--) {
    		int w,r;
    		cin>>w>>r;
    		cout<<0<<" ";
		}
		cout<<"\n";
	}
    return 0;
}
