#include<iostream>
using namespace std;
long long pd(long long a,long long c){
	return (a/c+((bool)(a%c)))*c;
}
long long find(long long a,long long b,long long c){
	long long ans=a*b;
	for(long long i=1;i*i<=c;i++){
		if(c%i)continue;
		ans=min(ans,pd(a,i)*pd(b,i)/i);
		ans=min(ans,pd(a,c/i)*pd(b,c/i)/(c/i));
	}
	return ans;
}
void solve(){
	long long a,b;
	cin>>a>>b;
	if(a==b){
		cout<<a<<'\n';
	}else{
		long long c=(a-b>0?a-b:b-a);
		cout<<find(a,b,c)<<'\n';
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		solve();
	}
}
