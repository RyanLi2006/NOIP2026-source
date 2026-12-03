#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
int lcm(int a,int b){
	__int128 dig=a*b;
	int g=__gcd(a,b);
	return dig/g;
}
signed main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("chord.in","r",stdin);freopen("chord.out","w",stdout);
	int c,T;cin>>c>>T;
	while(T--){
		int a,b;cin>>a>>b;
		if(a==b){
			cout<<a<<endl;
			continue;
		}
		if(a<b)swap(a,b);
		if(a==b+1){
			cout<<a*b<<endl;
			continue;
		}
		if(a%b==0){
			cout<<a<<endl;
			continue;
		}
		int k=a-b,res=1e18;
		for(int i=1;i*i<=k;i++){
			if(k%i==0){
				if(k/i*(i+1)>a){
					res=min(res,k/i*(i+1));
				}
				if(k/(k/i)*(k/i+1)>a){
					res=min(res,k/(k/i)*(k/i+1));
				}
			}
		}
		int lim=(a+k-1)/k;
		res=min(res,lcm(lim*k,lim*k-a+b));
		cout<<res<<endl;
	}
	return 0;
}
//99999000000000
//1000000000000000000
