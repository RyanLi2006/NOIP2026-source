#include<bits/stdc++.h>
using namespace std;
const int N=5e3+53;
const long long M=1e9+7;
int c,t;
int a[N];
int n,p;
long long j[N];
long long ans;
vector<long long> pre;
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin>>c>>t;
	while(t--){
		ans=0;
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		j[1]=1;
		j[0]=1;
		for(int i=2;i<=n;i++)
		{
			j[i]=(j[i-1]*i)%M;
//			cout<<j[i]<<' ';
		}
//		cout<<'\n';
		if(n==1){
			if(a[1]==0){
				cout<<1+p<<'\n';
			}
			else{
				long long ans=1;
				for(int i=1;i<=a[1];i++){
					ans=(ans*p)%M;
				}
				cout<<ans<<'\n';
			}
			continue;
		}
		long long mx=j[n]/(j[n/2]*j[n/2])%M;
		pre.push_back(1);
		for(int i=1;i<=mx;i++){
			pre.push_back(pre[i-1]*p%M);
		}
		for(int i=1;i<=n;i++){
//			cout<<pre[i]<<' '<<j[n]/(j[n-i]*j[i]%M)%M<<'\n';
			ans+=pre[i]*(j[n]/(j[n-i]*j[i]%M)%M)%M;
			ans%=M;
		}
		cout<<ans<<'\n';
	}
	
    
}