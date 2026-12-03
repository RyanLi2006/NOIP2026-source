#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,a,b;
int Gcd(int x,int y){
	if(y==0)return x;
	return Gcd(y,x%y);
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b)swap(a,b);
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		if(abs(a-b)==1){
			cout<<a*b<<'\n';
			continue;
		}
		if(a==1){
			cout<<b<<'\n';
			continue;
		}
		if(abs(a-b)<=1e4){
			int ans=a*b/Gcd(a,b);
			for(int i=1;i<=min(ans,b-a);i++){
				if((a+i)*(b+i)/Gcd(a+i,b+i)<ans){
					ans=(a+i)*(b+i)/Gcd(a+i,b+i);
				}
			}
			cout<<ans<<'\n';
		}
		else{
			int gap=abs(a-b);
			int a1=gap-a%gap;
			a+=a1,b+=a1;
			cout<<a*b/Gcd(a,b)<<'\n';
		}
	}
	return 0;
}
//0 4
//3 8
//8 3
//4 11
//63 1000000000









