#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q,k,a[500005],x[500005],dp[1000005];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		long long minn=0x3f3f3f3f;
		for(int i=1;i<=n;i++){
			cin>>x[i];
			minn=min(minn,x[i]);
		}
		while(q--){
			k=1;
			memset(dp,0,sizeof dp);
			long long b,y,r;
			cin>>b>>y>>r;
			long long minx=min(minn,y);
			for(int i=1;i<=n;i++){
				dp[x[i]+abs(minx)]=a[i];
		    }
			y+=abs(minx);
			while(r--&&y>=0){
				y+=k;
				if(dp[y]!=0){
					if(b>=dp[y]){
						b+=dp[y];
						dp[y]=0;
					}
					else{
						k=-1;
					}
				}
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
