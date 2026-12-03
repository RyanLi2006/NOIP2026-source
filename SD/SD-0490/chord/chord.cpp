#include<bits/stdc++.h>
using namespace std;
const long long N=1e18+10;
int c,t;
long long a,b;
long long gcd(long long x,long long y){
	if(y==0) return x;
	else return gcd(y,x%y);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	
	while(t--){
		cin>>a>>b;
		if(a==b){
			//cout<<"a1 ";
			cout<<a<<endl;
			continue;
		}
		if(a%b==0||b%a==0){
			//cout<<"a2 ";
			cout<<max(a,b)<<endl;
			continue;
		}
		if(a<b){
			long long c=a;
			a=b,b=c;
		}
		long long c=a-b;
		if(c<b){
			//cout<<"a3 ";
			long long aa=a+c-a%c,bb=b+c-b%c;
			if(aa*bb/gcd(aa,bb)>a*b/gcd(a,b)) cout<<a*b/gcd(a,b)<<endl;
			else cout<<aa*bb/gcd(aa,bb);
		}
		else{
			//cout<<"a4 ";
			if(b*b>c){
				//cout<<"b1 ";
				for(int i=sqrt(c);i>=1;i--){
					if(c%i!=0) continue;
					if(c/i>=b){
						cout<<c/i-b+a<<endl;
						break;
					}
				}
			}
			else{
				int flag=1;
				//cout<<"b2 ";
				for(int i=1;i<=sqrt(c);i++){
					if(c%i!=0) continue;
					if(i>=b){
						cout<<i-b+a<<endl;
						flag=0;
						break;
					}
				}
				if(flag) cout<<c-b+a<<endl;
				//cout<<"c";
			}
		}
	}
	return 0;
}
