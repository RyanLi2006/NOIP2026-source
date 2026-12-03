#include<bits/stdc++.h>
using namespace std;
long long gcd(long long a,long long b){
	if(b==0) return a;
	return gcd(b,a%b);
}
long long s[100000];
int p=0; 
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int t,c;
	cin>>c>>t;
	while(t--){
		long long a,b;
		cin>>a>>b;
		long long minnn=a*b/gcd(a,b);
		p=0;
		if(a==1||b==1){
			cout<<a*b<<endl;
			continue;
		}
		if(a%b==0||b%a==0){
			cout<<max(a,b)<<endl;
			continue;
		}
		if(abs(a-b)==1){
			cout<<a*b<<endl;
			continue;
		}
		if(min(a,b)*2<=max(a,b)){
			long long minn=max(a,b);
			for(long long i=1;i*i<=abs(a-b);i++){
				if(abs(a-b)%i==0){
					if(a%i==b%i&&i>=min(a,b))minn=min(minn,i);
					
					long long h=abs(a-b)/i;
					if(h>=min(a,b)){
						if(a%h==b%h)minn=min(minn,h);
					}	
				}
				
				
				
			}
			cout<<min(minnn,max(a,b)+minn-(max(a,b)%minn))<<endl;
			continue;
		}
		long long minn=a*b;
		for(int i=1;i*i<=abs(a-b);i++){
				if(abs(a-b)%i==0){
					if(a%i==b%i) minn=min(minn,(a+i-(a%i))/i*(b+i-(b%i)));
					
					
					long long h=abs(a-b)/i;
					if(a%h==b%h)  minn=min(minn,(a+h-(a%h))/h*(b+h-(b%h)));
				}
				
				
				
			}
			cout<<min(minn,minnn)<<endl;
//		long long minn=a*b/gcd(a,b);
//		for(long long x=min(a,b);x>=1;x--){
//			
//			minn=min(minn,(a+x)*(b+x)/gcd((a+x),(b+x)));	
//		}
//		cout<<minn<<endl;
	}
	
	
	
	return 0;
} 
