#include<iostream>
using namespace std;
long long gcd(long long a,long long b){
	if(a%b==0)return b;
	else return gcd(b,a-(a/b)*b); 
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);//chord

int c,t;
cin>>c;
cin>>t;
long long a,b;
for(int i=1;i<=t;i++){
	cin>>a>>b;
	if(a<b){
		int _=a;
		a=b;b=_;
	}
	if(a==b){cout<<a<<"\n";continue;}
	if((a/2)<b){cout<<(a*b)/gcd(a,b)<<"\n";continue;}
	if(a%b==0) {cout<<a<<"\n";continue;}
	else {
		long long ans=(a*b)/gcd(a,b);
		long long aa=a,bb=b;long long da=ans;
		while(bb<=a){
			long long f=gcd(aa,bb);
			da=(aa*bb)/f;
			aa++;bb++;
			ans=min(ans,da);
			
		}
		cout<<ans<<"\n";
	}

}

	return 0;
}
