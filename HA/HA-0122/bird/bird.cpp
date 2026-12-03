#include<bits/stdc++.h>
using namespace std;
const int M=1e9+7;
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int c,t,n,p;
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(int i=1;i<=n;i++)
			cin>>p;
		long long ans=0;
		for(int i=1;i<=n;i++){
			ans+=(i*(n-i+1));
			ans%=M;
		}
		cout<<ans<<'\n';
	}
	return 0;
}
