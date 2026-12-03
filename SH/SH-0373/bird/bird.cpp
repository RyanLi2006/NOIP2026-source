#include<bits/stdc++.h>
using namespace std;
int a[5005];
long long M=1000000007;
long long fastpow(long long a,long long n,long long p){
	if(n==0)return 1;
	long long res=fastpow(a,n/2,p);
	if(n%2==0){
		res*=res;
		res%=p; 
	}
	else{
		res*=res;
		res%=p;
		res*=a;
		res%=p;
	}
	return res;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	cin>>c>>t;
	for(int k=1;k<=t;k++){
		int n,p;
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		if(n==1){
			cout<<(1+p)%M<<endl;
		}
		if(n==2){
			if(a[1]!=0&&a[2]!=0){
				long long ans=fastpow(p,2,M)+fastpow(p,3,M)+fastpow(p,4,M);
				ans%=p; 
				cout<<ans<<endl;
			}
			if((a[1]==0&&a[2]!=0)||(a[1]!=0&&a[2]==0)){
				long long ans=fastpow(p,1,M)+2*fastpow(p,2,M)+fastpow(p,3,M)+fastpow(p,4,M);
				ans%=p; 
				cout<<ans<<endl;
			}
			if(a[1]==0&&a[2]==0){
				long long ans=1+fastpow(p,1,M)+2*fastpow(p,2,M)+fastpow(p,3,M)+fastpow(p,4,M);
				ans%=p; 
				cout<<ans<<endl;
			}
		}
		if(n==3){
			long long ans=0;
			ans+=fastpow(p,3,M),ans%=M;
			ans+=3*fastpow(p,4,M),ans%=M;
			ans+=6*fastpow(p,5,M),ans%=M;
			ans+=7*fastpow(p,6,M),ans%=M;
			ans+=3*fastpow(p,7,M),ans%=M;
			ans+=fastpow(p,9,M),ans%=M;
			if(a[1]==0||a[2]==0||a[3]==0){
				ans+=3*fastpow(p,2,M),ans%=M;
				ans+=3*fastpow(p,4,M),ans%=M;
				ans+=3*fastpow(p,6,M),ans%=M;
				ans+=6*fastpow(p,3,M),ans%=M;
				ans+=6*fastpow(p,4,M),ans%=M;
				ans+=6*fastpow(p,5,M),ans%=M;
			}
			int cnt=0;
			for(int i=1;i<=3;i++){
				if(a[i]==0)cnt++;
			}
			if(cnt>=2){
				ans+=3*fastpow(p,1,M),ans%=M;
				ans+=3*fastpow(p,2,M),ans%=M;
				ans+=3*fastpow(p,3,M),ans%=M;
			}
			if(cnt>=3){
				ans+=1;
			}
			cout<<ans<<endl;
		}
	}
	return 0;
}
