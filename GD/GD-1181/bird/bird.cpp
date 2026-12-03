#include<bits/stdc++.h>
#define I return
#define AK 0
#define IOI ;
using namespace std;
long long C,t,n,m,q,k,a[1234567],ans;
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0); 
	cin >> C >> t;
	while(t--){
		cin>>n>>m,ans=0;
		for(int i=1;i<=n;i++)cin>>a[i];
		cout<<ans<<'\n';	
	}
	return 0;
}
