#include<bits/stdc++.h>
using namespace std;
const int mod=1e9+7;
int c,t,n,p,a[5005];
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		cout<<((int)pow(p,n*(1+n)/2)%mod-1)/p<<endl;
	}
	return 0;
}
