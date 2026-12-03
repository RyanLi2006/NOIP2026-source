#include<bits/stdc++.h>
using namespace std;

long long c,t,a,b;

long long gcd(long long a,long long b){
	if (b==0)return a;
	return gcd(b,a%b);
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	cin>>c>>t;
	while (t--){
		cin>>a>>b;
		if(a>b)swap(a,b);
		long long lmab=a*b/gcd(a,b);
		long long ch=b-a;
		long long ans=lmab;
		for (long long i=1;i*i<=ch;i++){
			if (ch%i==0){
				long long x=(a+i-1)/i*i;
				long long y=x+ch;
				long long lmxy=x*y/i;//cout<<i<<" "<<x<<" "<<y<<" "<<lmxy<<endl;
				ans=min(ans,lmxy);
				
				x=(a+ch/i-1)/(ch/i)*(ch/i);
				y=x+ch;
				lmxy=x*y/(ch/i);//cout<<ch/i<<" "<<x<<" "<<y<<" "<<lmxy<<endl;
				ans=min(ans,lmxy);
				
			}
		} 
		cout<<ans<<endl;
	}
	return 0;
}
