#include<bits/stdc++.h>
using namespace std;
long long c,t;
long long a,b;
long long A,B;
long long cha;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b)swap(a,b);
		A=a;B=b;
		if(a*b/__gcd(a,b)==max(a,b)){
			cout<<b<<endl;continue;
		}
		cha=b-a;
		if(cha>=a){
//			b=cha+cha;
//			a=cha;
//			cout<<a*b/__gcd(a,b)<<endl;
bool flag=false;
long long ans=LONG_LONG_MAX;
for(long long j=1;j*j<=cha;j++){	
	if(cha%j==0){
	long long i=cha/j;
	if(i>=a){
	if(cha%i==0){
		a=i;
		b=i+cha;
		ans=min(ans,a*b/__gcd(a,b));
		a=A;b=B;
	}
	}
	}
}cout<<ans<<endl;
		}
		else{
			long long k=A/cha;
			for(int i=k;true;i++){
				if(i*cha>=A){
					a=i*cha;
					b=a+cha;
					cout<<a*b/__gcd(a,b)<<endl;
					break;
				}
			}
			//a=cha;b=cha+cha;
			//cout<<a<<" "<<b<<"!\n";
			
		}
	}
	return 0;
}
