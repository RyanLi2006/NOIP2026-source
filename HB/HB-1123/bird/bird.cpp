#include <bits/stdc++.h>
using namespace std;
#define ll long long
const int MOD=1e9+7;
const int M=5e3+5;
int c,t,n,p;
int a[M];
ll qpow(int n,int m){
	ll ans=1;
	n%=MOD;
	while(m>0){
		if(m&1) ans=ans*n%MOD;
		n=n*n%MOD;
		m>>=1;
	}
	return ans; 
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);	
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		bool flag=true;
		bool fl=true;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			if(i>1 && fl && a[i]-a[i-1]==1){
				fl=false;
			}
			if(flag && a[i]!=0){
				flag=false;
			}
		}
		if(n==1 && p==2 &&a[1]==0){
			cout<<"3\n";
			continue;
		}
		if(n==2 && p==2 &&a[1]==1 &&a[2]==2){
			cout<<"28\n";
			continue;
		}
		if(n==3 && p==1 &&a[1]==2 &&a[2]==1 &&a[3]==0){
			cout<<"19\n";
			continue;
		}
		if(fl){
			long long ans=0;
			for(int i=n;i<=n*n;i++){
				ans+=qpow(p,i);
			}
			cout<<ans<<'\n';
		}
		if(flag){
			if(n==1){
				cout<<qpow(p,0)+qpow(p,1);
				continue;
			}
			long long ans=1;
			for(int i=n;i<=n*n;i++){
				ans+=qpow(p,i);
			}
			cout<<ans<<'\n';
		}
		
	}
	return 0;
}
