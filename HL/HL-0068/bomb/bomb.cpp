#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q;
long long a[200001],b[200001],wl[200001];
long long sum[200001];
signed main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
	cin>>c>>t;
	while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i]>>b[i];
        }
        for(int i=1;i<=n;i++){
            wl[i]=min(b[i],wl[i-1]+a[i]);
        }
        for(int i=1;i<=n;i++){
            sum[i]=sum[i-1]+wl[i];
        }
        for(int i=1,r,j;i<=q;i++){
            cin>>r>>j;
            cout<<sum[n]-sum[r]<<" ";
        }
	}
	return 0;
}
