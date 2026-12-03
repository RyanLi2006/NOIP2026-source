#include <bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b,C;
signed main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>C>>t;
	while (t--){
		cin>>a>>b;
		if (a>b) swap(a,b);
		else if (a==b){
			cout<<a<<endl;continue ;
		}
		c=b-a;
		if (c<a){
//			int ans=a*b;
//			for (int i=2;i*i<=c;i++){
//				if (c/i!=0) continue ;
//				int x=a%i;
//				ans=min(ans,(a+x)/i*(b+x));
//				x=a%(c/i);
//				ans=min(ans,(a+x)/(c/i)*(b+x));
//			}cout<<ans<<endl;
			int x=(c-a%c)%c;
			cout<<(a+x)/c*(b+x)<<endl;
		} else {
			int mn=c;
			for (int i=1;i*i<=c;i++){
				if (c%i!=0) continue ;
				if (i>=a) mn=min(mn,i);
				else if (c/i>=a) mn=min(mn,c/i);
			}
			cout<<(b+mn-a)<<endl;
		}
	}
	return 0;
}
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999
*/
