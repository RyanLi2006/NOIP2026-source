#include<bits/stdc++.h>
using namespace std;
long long gcd(long long i,long long j){
	return j?gcd(j,i%j):i;
}
int main(){
//	system("fc chord.out chord6.ans");
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		long long a,b;
		cin>>a>>b;
		if(a<b)swap(a,b);
		if(a==b)cout<<a<<endl;
		else{
			long long ans=7e18;
			for(int i=1;i*i<=a-b;i++){
				if((a-b)%i==0){
					long long x=(a-b)/i,y=i;
					long long d=((x-a)%x+x)%x;
					ans=min(ans,(a+d)*(b+d)/x);
					d=((y-a)%y+y)%y;
					ans=min(ans,(a+d)*(b+d)/y);
				}
			}
			cout<<ans<<endl;
		}
	}
	return 0;
} 
