#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,ans;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>c>>t;
	while (t--){
		int x,y;
		cin>>x>>y;
		ans=x*y;
		if (x==y)ans=y;
		if (x<y)swap(x,y);
		int d=x-y;
		for (int i=1,tt;i*i<=d;i++){
			if (d%i==0){
				tt=i;
				if ((x%tt)==(y%tt)){
					if (x%tt==0){
						ans=min(ans,x*y/tt);
					}
					else ans=min(ans,(x+(tt-x%tt))*(y+(tt-y%tt))/tt);
				}
				tt=d/i;
				if ((x%tt)==(y%tt)){
					if (x%tt==0){
						ans=min(ans,x*y/tt);
					}
					else ans=min(ans,(x+(tt-x%tt))*(y+(tt-y%tt))/tt);
				}
			}
		}
		cout<<ans<<'\n';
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
