#include<bits/stdc++.h>
using namespace std;
int M=1e9+7;
int a[100100],s[100100],b[100100],ans;
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t,n,p;
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++){
			s[i]=s[i-1]+a[i];
			b[i]=a[i-1]-a[i];
		}
		for(int i=1;i<=n;i++){
			ans+=n-1;
			if(a[i]==0) ans+=n;
		}
		cout<<ans<<'\n';
	}
	return 0;
}
