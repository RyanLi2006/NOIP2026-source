#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5010,mod=1e9+7;
int c,T,n,p,cha,a[N],ans=1;
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>T;
	while(T--){
		ans=1;
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			if(a[i])ans=(ans*n%mod+mod)%mod;
			else ans=(ans*(n+1)%mod+mod)%mod;
		}
		cout<<ans<<"\n";
	} 
	
	return 0; 
} 
