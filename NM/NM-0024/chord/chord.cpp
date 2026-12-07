#include<bits/stdc++.h>
using namespace std;
long long a,b,n,q,i,ans;
long long gcd(long long n,long long m){
	long long k=0;
	long long ma=max(n,m),mi=min(n,m);
	while(1){
		k=ma%mi;
		if(k==0)return mi;
		ma=mi,mi=k;
	}
	return k;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>n>>q;
	while(q--){
		cin>>a>>b;
		long long mx=max(a,b),mn=min(a,b);
		if(mx==mn){
			cout<<mx<<endl;
			continue;
		}
		if(mx==mn+1){
			cout<<mx*mn<<endl;
			continue;
		}
		if(mx-mn>mn){
			long long k1,k2,ans=INT_MAX;
			if((mx-mn)%mn==0){
				ans=0;
			}else{
				for(long long i=1;i*i<=mx-mn;i++){
					if((mx-mn)%i==0){
						k1=i,k2=(mx-mn)/i;
						if(k1>mn){
							ans=min(ans,k1-mn);
						}
						if(k2>mn){
							ans=min(ans,k2-mn);
						}
					}
				}	
			}
			cout<<(mx+ans)/gcd(ans+mn,ans+mx)*(mn+ans)<<endl;
		}else{
			long long k;
			if(mn%(mx-mn)==0){
				k=mn/(mx-mn);
			}else{
				k=mn/(mx-mn)+1;
			}
			cout<<k*(k+1)*(mx-mn)<<endl;
		}
	}
	return 0;
}
