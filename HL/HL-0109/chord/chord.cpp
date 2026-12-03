#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b,x,cnt;
long long gcd(long long a,long long b){
	if(a%b==0) return b;
	return gcd(b,a%b);
}
int main(){
	freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		long long cnt=abs(a-b);
		if(a==b) cout<<a<<'\n';
		else if(cnt==1) cout<<a*b<<'\n';
		else if((cnt%10==0 || 10%cnt==0) && (a%10==0 || 10%a==0) && (b%10==0 || 10%b==0)) cout<<a*b<<'\n';
		else{
			for(long long i=0;i<=a*b;i++){
				if(((b+i)%(a+i)==0 || (a+i)%(b+i)==0) || (cnt%(a+i)==0 && (b+i)%cnt==0)){
					cout<<((a+i)*(b+i))/gcd(a+i,b+i)<<'\n';
					break;
				}
			}
		}
	}
	return 0;
}
