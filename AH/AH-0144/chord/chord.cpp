#include<iostream>
using namespace std;
long long a,b,ans;
long long gcd(long long a,long long b){
	if(b==0)return a;
	return gcd(b,a%b);
}
long long lmin(long long a,long long b){
	return (a<b?a:b);
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b){long long c=b;b=a;a=c;}
		if(c==10||c==11||c==12){cout<<a*b;continue;}
		if(c==16||c==17||c==18){cout<<lmin(a*b,2*(b-a));continue;}
		ans=a/gcd(a,b)*b;
		for(long long i=1;i<=min(ans-b,2*(b-a));i++){
			ans=lmin(ans,(a+i)/gcd(a+i,b+i)*(b+i));
		}
		cout<<ans<<endl;
	}
	return 0;
}

