#include<bits/stdc++.h>
using namespace std;
int c,t;
int n,p;
int a[5010];
int yu=1e9+7;
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		long long ans=1;
		for(int i=1;i<=n;i++){
			ans*=i;
			ans%=yu;
		}
		cout<<ans<<'\n';
	}
	return 0;
}
