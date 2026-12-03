#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
const int MOD=1e9+7;
long long c,T,n,q,p,ans,a[N];
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>p;
		for(int i=0;i<n;i++) cin>>a[i];
		if(p==1){
			ans=1;
			for(int i=0;i<n;i++){
				if(a[i]==0){
					ans*=(n+1-i/(n/2));
					ans=ans%MOD;
				}
				else{
					ans*=(n-i/(n/2));
					ans=ans%MOD;
				}
			}
		}
		else{
			ans=1;
			for(int i=0;i<n;i++){
				if(a[i]==0){
					ans*=pow(p,(n+1-i/(n/2)));
					ans=ans%MOD;
				}
				else{
					ans*=pow(p,(n-i/(n/2)));
					ans=ans%MOD;
				}
			}
		}
		cout<<ans;
	}
	return 0;
}
