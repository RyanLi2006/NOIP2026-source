#include<bits/stdc++.h>// 75pts 
using namespace std;
int c,t,T;
int a,b;//坏了我知道了，应该是枚举gcd的，来不及写了
int main(){//ICM(a+x,b+x)min>=max(a,b) 
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	T=t;
	while(t--){
		cin>>a>>b;
		if(a>b)swap(a,b);
		if(b==a-1)cout<<1ll*a*b<<'\n';
		else if(__gcd(a,b)==a)cout<<b<<'\n';
		else{
			int A=a,B=b;
			long long ans,res=0x7fffffffffffffff;
			int g=__gcd(a,b);
			A=a/g,B=b/g,ans=1ll*A*B*g;
			if(2*A>B){
				int x0;
				for(int x=1;x<=1.25e7/T&&x<=a;x++){
					res=(1ll*(a+x)/__gcd(a+x,b+x)*(b+x));
					if(ans>res){
						x0=x;
					}
					ans=min(ans,res);
				}
//				for(int x=1e8;x>=8e7;x--){
//					res=(1ll*(a+x)/__gcd(a+x,b+x)*(b+x));
//					if(ans>res){
//						x0=x;
//					}
//					ans=min(ans,res);
//				}
				cout<<ans<<'\n';
//				cout<<'('<<a+x0<<','<<b+x0<<"):"<<ans<<'\n';
			}else{
				int maxp=B/A;
				for(int i=maxp;i>=2;i--){
					long long delta=b-i*a;
					long long x=delta/(i-1);
					if(x*(i-1)==delta)res=(a+x)/__gcd(a+x,b+x)*(b+x);
					ans=min(ans,res);				
				}
				cout<<ans<<'\n';
			}
		}
	}
	return 0;
} 
