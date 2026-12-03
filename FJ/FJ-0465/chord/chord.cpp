#include<iostream>
using namespace std;
int c,t;
int a,b;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		if(a<b) swap(a,b);
		long long ans=1e18;
		for(int i=1;i*i<=a-b;i++){
			if((a-b)%i==0){
				int d=i;
				if(a%d==0) ans=min(ans,1ll*a*b/d);
				else ans=min(ans,1ll*(a+d-a%d)*(b+d-b%d)/d);
				d=(a-b)/i;
				if(a%d==0) ans=min(ans,1ll*a*b/d);
				else ans=min(ans,1ll*(a+d-a%d)*(b+d-b%d)/d);
			}
		}
		cout<<ans<<'\n';
	}
	return 0;
}

