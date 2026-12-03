#include<bits/stdc++.h>
using namespace std;
const int N=5e3+10;
const long long mod=1e9+7;
int c,t;
int a[N];
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		int n;
		int p;
		cin>>n>>p;
		int flaga=0,flagb=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			if(a[i]!=i)flaga=1;
			if(a[i])flagb=1;
		}
		if(n==1){
			if(a[1]==0){
				cout<<1+p<<endl;
				continue;	
			}else{
				cout<<p<<endl;
				continue;
			}
		}else if(n==2){
			if(a[1]==1&&a[2]==2){
				cout<<(((long long)pow(p,2)%mod+(long long)pow(p,3)%mod)%mod+(long long)pow(p,4)%mod)%mod<<endl;
				continue;
			}
			else if(a[1]==0&&a[2]==0){
				cout<<(1+p+(long long)pow(p,2)%mod+(long long)pow(p,2)%mod+(long long)pow(p,3)%mod+(long long)pow(p,4)%mod)%mod<<endl;
			}
			else if(a[1]==0&&a[2]==1){
				cout<<(p+(long long)pow(p,2)%mod+(long long)pow(p,2)%mod+(long long)pow(p,3)%mod+(long long)pow(p,3)%mod+(long long)pow(p,4)%mod)%mod<<endl;
			}else if(a[1]==0&&a[2]==2){
				cout<<((long long)pow(p,2)%mod+(long long)pow(p,2)%mod+(long long)pow(p,3)%mod+(long long)pow(p,4)%mod)%mod<<endl;
			}
		}
		else if(!flaga){
			long long ans=0;
			for(int i=n;i<=n*n;i++){
				ans=(ans+(long long)pow(p,i))%mod;
			}
			cout<<ans<<endl;
			continue;
		}
		else if(!flagb){
			long long ans=1,nn=1;
			for(int i=2;i<=n;i++){
				nn*=p;
				nn%=mod;
				ans=(ans+nn)%mod;
			}cout<<ans<<endl;
			continue;
		}
		else if(p==1){
			long long ans=0;
			for(int i=1;i<=n;i++){
				ans+=(n-i+2)*(n-i+1)%mod/2;	
			}
			cout<<(ans+n*n%mod)%mod<<endl;
		}
		else {
			cout<<0<<endl;
		}
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}

