#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll mod=1e9+7;
ll qpow(int a,int b){
	ll ans=1;
	while(b){
		if(b&1)ans=ans*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return ans;
}
ll n,a[5010],p;
void solve1(){
	cin>>n>>p;
	for(int i=1;i<=n;i++)cin>>a[i];
	if(n==1){
		if(a[1]==1)cout<<p<<endl;
		else cout<<p+1<<endl;
		return;
	}
	ll ans=0;
	if(n==2){
		for(int i=0;i<=2;i++){
			if(i==0&&a[1]!=0)continue;
			for(int j=0;j<=2;j++){
				if(j==0&&a[2]!=0)continue;
				if(i==2&&j==1&&(a[1]!=2||a[2]!=1))continue;
				if(i==2&&j==0&&a[1]!=2)continue;
				if(i==0&&j==1&&a[2]!=1)continue;
				ans=(ans+qpow(p,i+j))%mod;
			}
		}
		cout<<ans<<endl;
		return;
	}
	if(n==3){
		for(int i=0;i<=3;i++){
			if(i==0&&a[1]!=0)continue;
			for(int j=0;j<=3;j++){
				if(j==0&&a[2]!=0)continue;
				if(i==2&&j==1&&(a[1]!=2||a[2]!=1))continue;
				if(i==2&&j==0&&a[1]!=2)continue;
				if(i==3&&j==1&&(a[1]!=3||a[2]!=1))continue;
				if(i==3&&j==0&&a[1]!=3)continue;
				if(i==0&&j==1&&a[2]!=1)continue;
				for(int k=0;k<=3;k++){
					if(k==0&&a[3]!=0)continue;
					if(j==3&&k==2&&(a[2]!=3||a[3]!=2))continue;
					if(j==3&&k==0&&a[2]!=3)continue;
					if(i==3&&k==1&&(a[1]!=3||a[3]!=1))continue;
					if(i==3&&k==0&&a[1]!=3)continue;
					if(i==0&&k==1&&a[3]!=1)continue;
					if(j==0&&k==2&&a[3]!=2)continue;
					if(i==2&&k==1&&j!=2&&a[3]!=1)continue;
					if(j==3&&k==1&&(a[2]!=3||a[3]!=1))continue;
					if(i==2&&k==2&&j!=2&&a[3]!=2)continue;
					if(i==k&&i!=j&&j!=2&&(a[1]!=i||a[3]!=k))continue;
					ans=(ans+qpow(p,i+j+k))%mod;
					cout<<i<<" "<<j<<" "<<k<<endl;
				}
			}
		}
		cout<<ans<<endl;
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;cin>>c>>t;
	while(t--){
		if(c==1)solve1();
	}
	return 0;
} 
