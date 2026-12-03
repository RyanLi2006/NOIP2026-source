#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a,b;
bool ss(int x){ 
	for(int i=2;i*i<=x;i++){
		if(x%i==0){
			return 0;
		}
	}
	return 1;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b){
			swap(a,b);
		}
		long long p=a*b;
		long long y=p/(__gcd(a,b));
		long long ans=y;
		if(a==b){
			cout<<b<<endl;
		}else if(1<=c&&c<=3){
			for(long long i=1;i<=a*b;i++){
				y=(a+i)*(b+i)/(__gcd(a+i,b+i));
				ans=min(ans,y);
			}
			cout<<ans<<endl;
		}else if(b-a==1){
			cout<<p<<endl;
		}else{
			int x=b-a;
			if(x>=a){
				for(long long i=1;i*i<=x;i++){
					long long s=i-a;
					if(s>=0&&x%i==0){
						ans=min(ans,(a+s)*(b+s)/(__gcd(a+s,b+s)));
						ans=min(ans,(a+x/(a+s))*(b+x/(a+s))/(__gcd(a+x/(a+s),b+x/(a+s))));
					}
					s=x/i-a;
					if(s>=0&&x%i==0){
						ans=min(ans,(a+s)*(b+s)/(__gcd(a+s,b+s)));
						ans=min(ans,(a+x/(a+s))*(b+x/(a+s))/(__gcd(a+x/(a+s),b+x/(a+s))));
					}
				}
//				for(long long i=0;(i+a)*(a+i)<=x;i++){
//					if(x%(a+i)==0){
//						ans=min(ans,(a+i)*(b+i)/(__gcd(a+i,b+i)));
//						ans=min(ans,(a+x/(a+i))*(b+x/(a+i))/(__gcd(a+x/(a+i),b+x/(a+i))));
//					}
//				}
				cout<<ans<<endl;
			}else{
				long long o=2*b-2*a;
				cout<<min(o,y)<<endl;
			}
		}
	}
	return 0;
}
