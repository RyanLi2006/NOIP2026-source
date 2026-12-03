#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
const int N=5e5+7;
const int mod=1e9+7;
int a[N],b[N];
int n;
int ksm(int p,int x){
	int res=1;
	while(x){
		res*=res%mod;
		if(x%2) res*=p,res%=mod;
		res%=mod;
		x/=2;
	}
	return res;
}
void solve(){
	int p;
	cin>>n>>p;
	for(int i=1;i<=n;i++) cin>>a[i],b[i]=b[i-1]+a[i];
	int ans=0;
	ans+=ksm(p,b[n]);
	for(int i=1;i<=n;i++){
		for(int j=1;j<=n;j++){
			for(int x=i;x<=j;x++){
				int k=b[n]-b[j]+b[i-1]+(j-i+1)*x;
				//cout<<k<<endl;
				ans+=ksm(p,k);
				ans%=mod;
			}
		}
	}
	cout<<ans<<endl;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	/**/
	int T,c;
	cin>>c>>T;
	while(T--)
	    solve();
	return 0;
}
//big#Surprise@26

