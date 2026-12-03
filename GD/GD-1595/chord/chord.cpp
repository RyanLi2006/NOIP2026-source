#include<bits/stdc++.h>
using namespace std;
long long gcd(long long x,long long y){
	if(x==0) return y;
	return gcd(y%x,x);
}
bool p(long long x){
	if(x<=1) return 0;
	if(x==2) return 1;
	for(int i=2;i<=sqrt(x);i++){
		if(x%i==0) return 0;
	}
	return 1;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	scanf("%d%d",&c,&t);
	while(t--){
		long long a,b,ans=0; 
		cin>>a>>b;
		if(a>b) swap(a,b);
		long long k=b-a;
		ans=a*b/gcd(a,b);
		if(k==1){
			ans=a*b;
		}else if(b%a==0){
			ans=min(ans,b);
		}else if(k>a){
			ans=a*b/gcd(a,b);
			if(p(k)){
				ans=min(ans,2*k); 
			}else{
				int l=k/a;
				for(int i=l;i>=1;i--){
					if(k%i==0){
						int h=k/i-a;
						a+=h;
						b+=h;
						ans=min(ans,b);
						break;
					}
				}
			}
			
			
			long long c=a%k;
			if(c==0) ans=min(ans,a*b/k);
			else{
			    a+=(k-c);
			    b+=(k-c);
			    ans=min(ans,a*b/k);
			}
		}else{
			long long c=a%k;
			if(c==0) ans=min(ans,a*b/k);
			else{
			    a+=(k-c);
			    b+=(k-c);
			    ans=min(ans,a*b/k);
			}
		}
		cout<<ans<<"\n";
	}
	return 0;
}
