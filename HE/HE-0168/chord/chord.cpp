#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
int flcm(int a,int b){
	return (a*b)/__gcd(a,b);
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		int a,b;
		cin>>a>>b;
		if(b>a){
			swap(a,b);
		}
		int lcm=flcm(a,b);
		for(int i=0;i<=2e8;i++){
			if((a+i)%(b+i)==0){
				lcm=min(lcm,flcm(a+i,b+i));
				break;
			}
		}
		cout<<lcm<<'\n';
	}
	return 0;
}
