#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T,a,b;
signed main(){
//	system("fc chord4.out chord4.ans");
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		int m=abs(a-b),ans=LLONG_MAX;
		for(int i=0;i<=m;i++){
			ans=min(ans,(a+i)*(b+i)/__gcd(a+i,b+i));
		}
		cout<<ans<<'\n';
	}
}
