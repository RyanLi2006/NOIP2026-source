#include<bits/stdc++.h>
using namespace std;
long long a,b;
int C,t;
long long gcd(long long x,long long y){
	if(y==0)return x;
	return gcd(y,x%y);
}
long long f(long long b,long long c){//令b成为c的因数的最小花费 
	long long ret=0;
	for(int i=1;i<=sqrt(c);i++){
		//  从1开始 
		if(c%i==0){
			if(b<=i){
				ret=i;
				break;
			}
			if(b<=c/i)ret=c/i;
		}
	}
	return ret-b;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>C>>t;
	while(t--){
		cin>>a>>b;
		if(a<b)swap(a,b);
		long long c=a-b,x=0,ans=a;
		if(a%b==0)x=0;
		else if(b<=c)x=f(b,c);
		else x=(c-b%c)%c;
		a+=x;
		b+=x;
		ans=a/gcd(a,b)*b;
		cout<<ans<<'\n';
	}
	return 0;
}

