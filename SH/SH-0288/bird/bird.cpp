#include <bits/stdc++.h>
#define int long long
using namespace std;
int a[2020];
void dfs(int x){
	
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		int n,p,ans=1;
		cin>>n>>p;
		for(int i=1;i<=n*n;i++){
			cin>>a[i];
			ans*=p;
			ans%=1000000007;
		}
		cout<<ans<<endl;
	}
}
