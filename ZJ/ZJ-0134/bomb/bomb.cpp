//0pts
#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,q;
int a[400005],b[400005];
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&a[i],&b[i]);
	}
	for(int i=1;i<n;i++){
		scanf("%lld%lld",&a[0],&a[0]);
	}
	sort(b+1,b+n+1);
	while(q--){
		int w,r;
		cin>>w>>r;
		if(r>=n||w>=n*2-r){
			printf("0 ");
		}
		else{
			printf("%lld ",b[n-r]);
		}
	}
	printf("\n");
}
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		solve();
	}
	return 0;
}