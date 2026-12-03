#include<bits/stdc++.h>
using namespace std;
long long c,T,a,b;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		if(c>=1&&c<=9){
			long long ans=a*b/__gcd(a,b);
			for(int x=1;x<=a*b;x++){
				ans=min(ans,(a+x)*(b+x)/__gcd(a+x,b+x));
			}
			cout<<ans<<endl;
		}else if(c>=10&&c<=12){
			cout<<a*b<<endl;
		}else if(c>=16&&c<=18){
			if(b>a){
				swap(a,b);
			}
			long long k=a-b;
			if(k<=1e4){
				long long ans=a*b/__gcd(a,b),g=__gcd(a,b);
				for(int i=1;i<=k;i++){
					ans=min(ans,(g*i+a)*(g*i+b)/__gcd(g*i+a,g*i+b));
				}
				cout<<ans<<endl;
			}else if(__gcd(a,b)==1){
				if(a%2==1&&b%2==1){
					cout<<(a+1)*(b+1)/__gcd(a+1,b+1)<<endl;
				}else if((a%2==0&&b%2==1)||(a%2==1&&b%2==0)){
					long long ans=a*b/__gcd(a,b);
					for(long long i=1;i<=a*b;i*=2){
						ans=min(ans,(a+i)*(b+i)/__gcd(a+i,b+i));
					}
					cout<<ans<<endl;
				}else{
					cout<<a<<endl;
				}
			}else{
				cout<<a*b/__gcd(a,b);
			}
		}else if(c>=13&&c<=15){
			if(b>a){
				swap(a,b);
			}
			int k=a-b;
			long long ans=a*b/__gcd(a,b),g=__gcd(a,b);
			for(int i=1;i<=k;i++){
				ans=min(ans,(g*i+a)*(g*i+b)/__gcd(g*i+a,g*i+b));
			}
			cout<<ans<<endl;
		}else{
			if(b>a){
				swap(a,b);
			}
			int k=a-b;
			if(k==0){
				cout<<a<<endl;
			}else if(k==1){
				cout<<a*b<<endl;
			}else if(k<=1e5){
				long long ans=a*b/__gcd(a,b),g=__gcd(a,b);
				for(int i=1;i<=k;i++){
					ans=min(ans,(g*i+a)*(g*i+b)/__gcd(g*i+a,g*i+b));
				}
				cout<<ans<<endl;	
			}else if(a*b<=1e6){
				long long ans=a*b/__gcd(a,b);
				for(int x=1;x<=a*b;x++){
					ans=min(ans,(a+x)*(b+x)/__gcd(a+x,b+x));
				}
				cout<<ans<<endl;
			}else{
				cout<<a*b/__gcd(a,b)<<endl;
			}
		}
	}
	return 0;
}
/*
16 10
1000000000 1000000000
999990000 1000000000
9999 19999
1000000000 999990000
14 17
21 24
15 17
45 50
31 33
10 29
*/
