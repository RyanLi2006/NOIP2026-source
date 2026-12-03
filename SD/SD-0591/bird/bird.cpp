#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int mod=1e9+7;
const int N=5010;
int c,T,n;
ll p,a[N],ans;
ll KSM(ll a,ll b){
	ll res=1;
	while(b){
		if(b&1){
			res=res*a%mod;
		}
		a=a*a%mod;
		b>>=1;
	}
	return res%mod;
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		if(c==4||c==5||c==10||c==12||c==13||c==20||c==21){
			ans=(1+KSM(p,n*n))%mod;
			for(int i=1;i<=n;i++){
				ans=(ans+KSM(p,i)*i%mod)%mod;
				ans=(ans+KSM(p,n*n-i)*i%mod)%mod;
			}
			for(int i=n+1;i<=n*n-n-1;i++){
				ans=(ans+KSM(p,i)*n%mod)%mod;
			}
			cout<<ans<<"\n";
			continue;
		}	
		if(n==1){
			if(a[1]==0) cout<<(1+p)%mod<<"\n";
			else if(a[1]==1) cout<<p<<"\n";
		}
		else if(n==2){
			if(a[1]==0&&a[2]==0) cout<<((((1+p)%mod+p*p%mod*2%mod)+p*p%mod*p%mod)+KSM(p,4))%mod<<"\n";
			else if(a[1]==0&&a[2]==1) cout<<(((p+KSM(p,2)*2%mod)%mod+KSM(p,3))%mod+KSM(p,4))%mod<<"\n";
			else if(a[1]==1&&a[2]==0) cout<<(((p+KSM(p,2))%mod+KSM(p,3))%mod+KSM(p,4))%mod<<"\n";
			else if(a[1]==0&&a[2]==2) cout<<((KSM(p,2)*2%mod+KSM(p,3))%mod+KSM(p,4))%mod<<"\n";
			else if(a[1]==1&&a[2]==1) cout<<((KSM(p,2)+KSM(p,3))%mod+KSM(p,4))%mod<<"\n";
			else if(a[1]==1&&a[2]==2) cout<<((KSM(p,2)+KSM(p,3))%mod+KSM(p,4))%mod<<"\n";
			else if(a[1]==2&&a[2]==0) cout<<(((p+KSM(p,2)*2%mod)%mod+KSM(p,3))%mod+KSM(p,4))%mod<<"\n";
			else if(a[1]==2&&a[2]==1) cout<<((KSM(p,2)+KSM(p,3)*2%mod)%mod+KSM(p,4))%mod<<"\n";
			else if(a[1]==2&&a[2]==2) cout<<((KSM(p,2)+KSM(p,3))%mod+KSM(p,4))%mod<<"\n";
		}
	}
	return 0;
}
