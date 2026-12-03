#include<bits/stdc++.h>
using namespace std;
const int p=1e9+7;
int c,t;
long long sum0,sum,n,s,a[5001];
long long ans;
long long qpow(long long aa,long long b){
	long long w=1;
	while(b){
		if(b&1)w*=aa;
		aa*=aa;
		b>>=1;
	}
	return w;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","r",stdout);
	cin>>c>>t;
	while(t--){
		sum0=0,ans=0;
		cin>>n>>s;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			sum0+=a[i];
		}
		ans+=qpow(s,sum0);
		for(int k=1;k<=n;k++){
			long long sum1=sum0;
			for(int i=k;i>=1;i--){
				sum1=sum1+k-a[i];
				if(a[i]!=k)
					ans+=qpow(s,sum1),cout<<i<<" "<<k<<" "<<sum1<<"£¿£¿£¿\n";
				sum=sum1;
				
				for(int j=k+1;j<=n;j++){
					if(a[j]!=k){
						sum=sum+k-a[j];
						ans+=pow(s,sum),cout<<i<<" "<<j<<" "<<sum<<"\n";
					}
					
				}
			}
		}
		cout<<ans<<"\n";
	} 
}
