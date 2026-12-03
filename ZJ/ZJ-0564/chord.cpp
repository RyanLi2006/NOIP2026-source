#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10;
#define int long long
int c,t;
int isprime(int x){
	if(x<2) return 0;
	for(int i=2;i*i<=x;i++){
		if(x%i==0) return 0;
	}return 1;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>c>>t;while(t--){
		int a,b;cin>>a>>b;
		if(a>b) swap(a,b);
		if(b%a==0){cout<<b<<"\n";continue;}
		if(b-a==1){cout<<a*b<<"\n";continue;}
		if(a<=1000&&b<=1000){
			for(int x=a;;x++){
				if((x+(b-a))%x==0){
					cout<<x+(b-a)<<"\n";
					break;
				}
			}
		}else{
			cout<<(b-a)*((b+b-a-1)/(b-a));
		}
	}
	return 0;
}