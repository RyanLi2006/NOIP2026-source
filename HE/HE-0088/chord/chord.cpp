#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a%b==0||b%a==0||a==b){
			cout<<max(a,b)<<endl;
		}
		else if(abs(a-b)==1){
			cout<<a*b<<endl;
		}
		else if(a<=1000&&b<=1000||abs(a-b)<=10000){
			long long x=1,ans=1e13;
			for(int x=1;x<=a*b;x++){
				if(__gcd(a+x,b+x)!=1){
					ans=min(ans,(a+x)*(b+x)/__gcd(x+a,x+b));
				}
			}
			cout<<ans<<endl;
		}
		else{
			long long x=abs(a-b);
			if(x!=1){
				if(x>min(a,b)){
					long long num=x-min(a,b);
					a+=num;
					b+=num;
				}
				else{
					long long num=a%x;
					a+=num;
					b+=num;
				}
			}
			cout<<a*b/__gcd(a,b)<<endl;
		}
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
} 
