#include<bits/stdc++.h>
using namespace std;
long long c,t,i,a,b,ans,lim,cut,mt,mg;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		ans=0;lim=0;cut=0;mt=0;mg=0;
		if(a>b)swap(a,b);
		if(a%10==0&&b%10==0)mg=10;
		if(a%100==0&&b%100==0)mg=100;
		if(a%1000==0&&b%1000==0)mg=1000;
		if(a%10000==0&&b%10000==0)mg=10000;
		if(a%100000==0&&b%100000==0)mg=100000;
		if(a%1000000==0&&b%1000000==0)mg=1000000;
		if(a%10000000==0&&b%10000000==0)mg=10000000;
		if(a%100000000==0&&b%100000000==0)mg=100000000;
		if(a%1000000000==0&&b%1000000000==0)mg=1000000000;
		if(a%10!=0||b%10!=0)mg=0;
		lim=b-a;
		ans=a*b;
		if(b%a==0)cout<<b<<'\n';
		else if(lim%2==0){
			if(mg==0&&a%2==0)cout<<ans/2<<'\n';
			else if(mg==0&&a%2!=0){
				if((b+1)%(a+1)==0)cout<<b+1<<'\n';else cout<<(a+1)*(b+1)/2<<'\n';
			}
			else cout<<ans/mg<<'\n';
		}
		else if(lim%2!=0){
			if(a%lim==0)cout<<ans/lim<<'\n';
			else{
				mt=(a/lim+1)*lim;
				cout<<mt*(lim+mt)/lim<<'\n';
			}
		}
	}
	return 0;
}
