#include<bits/stdc++.h>
using namespace std;
const long long INF=1e18;
int c,T;
int gcd(int a,int b){
	if(b==0)return a;
	else return gcd(b,a%b);
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	while(T--){
		int a,b;
		cin>>a>>b;
		
		long long ans=1LL*a*b/gcd(a,b);
		if(a<b)swap(a,b);
		int t=a-b;
		if(t==0){
			cout<<a<<"\n";
			continue;
		}
		for(int i=1;1ll*i*i<=1ll*t;i++){
			if(t%i==0){
				int f=(a+i-1)/i*i;
				int x=f,y=b+f-a;
				//cout<<i<<" "<<x<<" "<<y<<" "<<gcd(x,y)<<"\n";
				ans=min(ans,1ll*x*y/gcd(x,y));	
			}
			if(t%i==0){
				int i2=t/i;
				int f=(a+i2-1)/i2*i2;
				int x=f,y=b+f-a;
				//cout<<i2<<" "<<x<<" "<<y<<" "<<gcd(x,y)<<"\n";
				ans=min(ans,1ll*x*y/gcd(x,y));	
			}
		}
		cout<<ans<<"\n";
	}
	return 0;
}
/*
0 1
398999 1198999

luogu 1407666
 
*/

