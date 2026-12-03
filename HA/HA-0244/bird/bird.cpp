#include<bits/stdc++.h>
#define ll long long
using namespace std;
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ll c,t;
	cin>>c>>t;
	while(t--){
		ll n,p;
		cin>>n>>p;
		ll a[n];
		for(int i=0;i<n;i++){
			cin>>a[i];
		}
		if(n==1&&a[0]==1)cout<<p<<"\n";
		if(n==1&&a[0]==0)cout<<p+1<<"\n";
		if(n==2&&a[0]==0&&a[1]!=0)cout<<p*p*2+pow(p,3)+pow(p,4)<<"\n";
		if(n==2&&a[0]==0&&a[1]==0)cout<<p*p*2+pow(p,3)+pow(p,4)+p+1<<"\n";
		if(n==2&&a[0]!=0&&a[1]==0)cout<<p*p+pow(p,3)+pow(p,4)+p<<"\n";
		if(n==2&&a[0]!=0&&a[1]!=0)cout<<p*p+pow(p,3)+pow(p,4)<<"\n";
	}
}
