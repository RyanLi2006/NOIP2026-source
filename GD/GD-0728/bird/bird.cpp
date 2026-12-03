#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll a[5005],b[500005];
void sv(){
	ll n,p,l=0;
	cin>>n>>p;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		for(int j=1;j<=n;j++){
			b[++l]=i;
		}
	}
	ll sm=0;
	do{
		ll m=0;
		for(int ll i=1;i<=n;i++){
			m+=b[i];
		}
		sm+=pow(p,m);
	}while(next_permutation(b+1,b+l+1));
	cout<<sm<<endl;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ll c,t;
	cin>>c>>t;
	while(t--){
		sv();
	}
	return 0; 
}
