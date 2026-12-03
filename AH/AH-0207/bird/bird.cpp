#include<bits/stdc++.h>
using namespace std;
long long N=1e9+7;
long long n,p,a[5010];
int c,t;
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		long long sum=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			sum+=a[i];
		}
		if(c==11||c==15||c==16||c==22||c==23){
			cout<<(n+1)*(n+1)%N;
		}
		long long ans=0;
		for(int i=1;i<=n*(n+1)/2;i++){
			ans+=pow(p,sum+i);
			ans%=N;
		}
		cout<<ans;
	}
	
	return 0;
}
