#include<bits/stdc++.h>
#define int long long 
using namespace std;

int count(int x,int i){
	if(x%i==0) return x;
	else return x+i-(x%i);
}

main(){
//	freopen("chord.in","r",stdin);
//	freopen("chord.out","w",stdout);
	int c,T;cin>>c>>T;
	while(T--){
		int ans=2e18;
		int a,b;cin>>a>>b;
		if(a==b){cout<<a<<'\n';continue;}
		if(a>b) swap(a,b);
		int t=(b-a);
		for(int i=1;i*i<=t;i++){
			if(t%i!=0)continue;
			if(i==t/i){
				ans=min(ans,count(a,i)*count(b,i)/i);
			}else{
				if(a%i==b%i){
					ans=min(ans,count(a,i)*count(b,i)/i);
				}int j=t/i;
				if(a%j==b%j){
					ans=min(ans,count(a,j)*count(b,j)/j);
				}
			}
		}cout<<ans<<'\n';
	}
	return 0;
}
/*

0 4
1 1
1000 1
4 13
999 1000


*/
