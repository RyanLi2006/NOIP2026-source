#include<bits/stdc++.h>
using namespace std;
long long c,t;
long long po(long long a,long long i){
	long long sum=1;
	for(int j=1;j<=i;j++){
		sum*=(a%(1000000007));
		sum%=(1000000007);
	}
	return sum%(1000000007);
}
long long mi(long long a,long long b){
	if(a>b)return b;
	return a;
}
long long ma(long long a,long long b){
	if(a<b)return b;
	return a;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	//if(c==4||c==5||c==10||c==12||c==13||c==20||c==21){
		while(t--){
			long long n,p;
			cin>>n>>p;
			long long a[n+2];
			for(int i=1;i<=n;i++){
				cin>>a[i];
			}
			long long ans=0;
			for(int i=1;i<=n;i++){
				long long r=i,l=n-i;
				for(int l=1;l<=n;l++){
					long long x;
					long long L=mi(n,i+l-1);
					long long R=ma(1,i-l+1);
					x=L-R-l+2;
					ans+=(x%(1000000007)*po(p,l*i)%(1000000007));
				}
			}
			ans+=1;
			cout<<ans%(1000000007)<<endl;
		}
		//return 0;
	//}
	return 0;
}
