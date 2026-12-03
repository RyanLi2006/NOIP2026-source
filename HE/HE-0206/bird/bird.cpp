#include<bits/stdc++.h>
using namespace std;
const int m=1e9+7;
int a[50005];
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t,n,p;
	long long ans=1;
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		ans=1;
		for(int i=1;i<=n;++i)cin>>a[i];
		for(int i=2;i<=p;++i){
			ans*=i;
			ans%=m;
		}
		printf("%lld",ans);
	}
	return 0;
} 
