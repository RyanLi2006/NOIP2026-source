#include<bits/stdc++.h>
using namespace std;
int C,T; 
int main(){
	
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>C>>T;
	while(T--){
		long long a,b;
		cin>>a>>b;
		if(a>b) swap(a,b);
		if(a==b){
			cout<<a<<endl;
			continue;
		}
		if(b%a==0){
			cout<<b<<endl;
			continue;
		}
		if(b-a==1){
			cout<<1ll*a*b<<endl;
			continue;
		}
		long long c=b-a,sum=0;
		if(c<a){
			if(a<=1000 && b<=1000){
				sum=1ll*a*b;
				for(int i=1;i<=100;i++){
					int aa=a+i,bb=b+i;
					long long ans=0;
					for(int j=2;j<=aa;j++){
						long long s=1ll*j*bb;
						if(s%aa==0){
							ans=s;
							break;
						}
					}
					sum=min(sum,ans);
				}
				cout<<sum<<endl;
				continue;
			}
			long long ans=0,bj=0;
			for(int i=2;i<=10000;i++){
				long long s=1ll*i*b;
				if(s%a==0){
					ans=s;
					bj=1;
					break;
				}
			}
			if(bj==1){
				cout<<ans<<endl;
				continue; 
			}
			ans=1ll*a*b;
			for(int i=1;i*i<=a;i++){
				if(a%i==0){
					int q=a/i,w=i;
					if(q>w) swap(q,w);
					long long s=1ll*q*b;
					if(s%a==0 && s%b==0){
						ans=min(ans,s);
					}
					s=1ll*w*b;
					if(s%a==0 && s%b==0){
						ans=min(ans,s);
					}
				}
			}
			cout<<ans<<endl;
			continue;
		}
		for(int i=1;i*i<=c;i++){
			if(c%i==0){
				int q=c/i,w=i;
				if(q<w) swap(q,w);
				if(q>=a){
					sum=1ll*q*(w+1);
				}else{
					break;
				}
			}
		}
		cout<<sum<<endl;
	} 
	
	
	return 0;
}
