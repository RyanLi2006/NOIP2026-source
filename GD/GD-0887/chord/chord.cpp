#include<bits/stdc++.h>
using namespace std;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	long long c,t,a,b,mx;
	cin>>c>>t;
	if(c>=10&&c<=12){
		while(t--){
			cin>>a>>b;
			cout<<(1ll*a)*(1ll*b)<<endl;
		}
		cout<<endl;
		return 0;
	}else{
		while(t--){
			cin>>a>>b;
			if(a>b){
				swap(a,b);
			}
			if(a==b){
				cout<<a<<endl;
				continue;
			}else if(a+1==b||b+1==a){
				long long ans=a*b;
				cout<<ans<<endl;
				continue;
			}else if(a%b==0||b%a==0){
				cout<<max(a,b)<<endl;
				continue;
			}
			long long d=b-a,pp=a;
			if(d>a){
				bool f=1;
				for(int i=2;i*i<=d;i++){
					if(d%i==0){
						f=0;
						break;
					}
				}
				if(f==1){
					a=d;
					b+=a-pp;
				}else{
					while(d%a!=0){
						a++;
					}
					b+=a-pp;
				}
					
			}else{
				if(a%d==0){
					d=a;
				}else{
					d=(a/d+1)*d;
				}
				a=d;
				b+=d-pp;
			}
			cout<<(a*b)/__gcd(a,b)<<endl;
		}
	}
		
	return 0;
} 
