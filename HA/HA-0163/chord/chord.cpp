#include<bits/stdc++.h>
#define ull unsigned long long
using namespace std;
int c,t;
long long a,b;

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a==b||a%b==0||b%a==0)
			cout<<max(a,b)<<endl;
		else if(abs(a-b)==1){
			ull c=0;
			c=a*b;
			cout<<c<<endl;
		}
		else{
			ull g=__gcd(a,b);
			
			//if(a<=b/2||b<=a/2){
				if(a>1000||b>1000){
					a/=g,b/=g;
					ull dist=abs(a-b);
					if(a<b){
					
						ull u=dist-a;
						ull bb=u+b;
						//ull f=__gcd(bb,dist);
						cout<<bb<<endl;
					}
					else{
					
						ull u=dist-b;
						ull aa=u+a;
						//ull f=__gcd(aa,dist);
						cout<<aa<<endl;
					}
				}
				else{
					if((b>a&&a>b/2)||(b<a&&b>a/2)){
						cout<<a*b<<endl;
						
						continue;
					}
					a/=g,b/=g;
					for(int x=1;x;x++){
						if((a+x)%(b+x)==0||(b+x)%(a+x)==0){
							cout<<max(a+x,b+x)<<endl;
							break;
						}
					}
				}
			//}
			/*else{
				unsigned long long c=a*b;
				cout<<c<<endl;
			}*/
		}
	}
	return 0;
}
 
