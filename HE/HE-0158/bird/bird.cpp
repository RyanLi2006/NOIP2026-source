#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=10;
int a[N],b[N];
long long ans;
const int mod=1e9+7;
int n,p;
int power[1010];
void co(){
	int sum=0,P=p;
	for(int i=1;i<=n;i++) sum+=b[i];
	power[0]=1;
	for(int i=1;i<=sum;i++) power[i]=power[i-1]*p%mod;
	ans=(ans+power[sum])%mod;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		ans=0;
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			for(int j=i;j<=n;j++){
				int len=i-j+1;
				for(int k=1;k<=n;k++) b[k]=a[k];
				for(int k=1;k<=len;k++){
					for(int l=i;l<=j;l++) b[l]=k;
					co();
				}
			}
		}
		cout<<ans<<'\n';
	}
	return 0;
} 
