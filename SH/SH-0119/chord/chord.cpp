#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
#define int long long
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;cin>>c>>t;
	while(t--){
		int a,b;cin>>a>>b;
		if(a==b){
			cout<<a<<endl;
			continue;
		}
		if(a<b)	swap(a,b);
		int del=a-b,ans=a*b;
		int x=sqrt(del);
		for(int c=1;c<=x;c++){
			if(del%c)	continue;
			int d=del/c;
			int m=ceil(a/(d*1.0));
			int n=m-del/d;
			ans=min(ans,n*m*d);
		}
		cout<<ans<<endl;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
//________________________________________
//			      ÎèÃÈDX				 |
//			       2027 				 |
//_______________________________________|
//   0     0                   0     0	 |
//   8888888                   8888888	 |
//  8       8                 8       8	 |
//08   All   80    <| |>    08   All   80|
// 8 Perfect 8               8 Perfect 8 |
//08         80      O      08         80|
//  8       8        /        8       8	 |
//   8888888                   8888888	 |
//   0     0                   0     0	 |
//_______________________________________|











