#include<iostream>
#include<cmath>
using namespace std;
long long c,t,a,b;
long long gcd(long long aaa,long long bbb){
	if(aaa%bbb==0){
		return bbb;
	}
	return gcd(bbb,aaa%bbb);
}
void solve(){
	    cin>>a>>b;
		if(a<b){
			swap(a,b);
		}
		long long t=a*b/gcd(a,b);
		long long w=a-b;
		for(long long i=1;i<=pow(w,0.5);i++){
			if(w%i==0){
				long long aa=i,bb=w/i;
				long long x=b/aa*aa+aa-b;
				t=min(t,(a+x)*(b+x)/aa);
				x=b/bb*bb+bb-b;
				t=min(t,(a+x)*(b+x)/bb);
			}
		}
		cout<<t<<"\n";
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	cin>>c>>t;
	for(long long i=1;i<=t;i++){
		solve();
	}
} 
