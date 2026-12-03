#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a,b,dif,ans,val,wst,MAX=1000000000;
long long gcd(long long x,long long y){
	if(x%y==0){
		return y; 
	}
	else{
		return gcd(y,x%y);
	}
}
bool is_prime(long long ch){
	if(ch<=2){
		return true;
	}
	for(long long i=2;i*i<=ch;i++){
		if(ch%i==0){
			return false;
		}
	}
	return true;
}
void solve(long long cur){
	for(long long i=1;i*i<=MAX;i++){
		if((cur%i==0||b%i==0)&&cur/i>b){
			val=gcd(cur/i,cur);
			ans=min(ans,((cur/i)/val)*(a+(cur/i)));
			val=gcd(b/i,cur);
			ans=min(ans,((b/i)/val)*(a+(b/i)));
		}
		val=gcd(i+b,cur);
		ans=min(ans,((b+i)/val)*(a+i));
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b){
			swap(a,b);
		}
		dif=b-a;
		if(a==b){
			cout<<a<<endl;
			continue;
		}
		if(dif==1){
			cout<<a*b<<endl;
			continue;
		}
		ans=(a*b)/gcd(a,b);
		solve(dif);
		cout<<ans<<endl;
	}
	return 0;
}
