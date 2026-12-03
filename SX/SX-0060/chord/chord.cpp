#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5e4;
int gcd(int a,int b){
	if(b==0)return a;
	return gcd(b,a%b);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--){
		int a,b;
		cin>>a>>b;
		if(a>b)swap(a,b);
		if(b%a==0)cout<<b<<"\n";
		else if(c<=15){
			long long ans=1ll*a*b/gcd(a,b);
			for(int i=1;i<=(int)((b-a)/a);i++){
				if((b-a)%i==0){
					int x=(b-a)/i-a;
					ans=min(ans,1ll*b+x);
				}
			}
			cout<<ans<<"\n";
		}
		else if(16<=c&&c<=18){
			if(a==1)cout<<b<<"\n";
			else cout<<b+b-a-a<<"\n";
		}
		else{
			long long ans=1ll*a*b/gcd(a,b);
			for(int i=1;i<=N;i++){
				ans=min(ans,1ll*(a+i)*(b+i)/gcd((a+i),(b+i)));
				if((b+i)%(a+i==0))break;
			}
			cout<<ans<<"\n";
		}
	}
	return 0;
}
