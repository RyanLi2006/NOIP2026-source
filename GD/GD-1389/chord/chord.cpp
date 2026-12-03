#include<bits/stdc++.h>
#define rep(i,n,m) for(int i(n);i<=(m);++i)
#define rev(i,n,m) for(int i(n);i>=(m);--i)
#define ll long long
using namespace std;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int cid,T,a,b;
	cin>>cid>>T;
	while(T--){
		cin>>a>>b;
		if(a>b) swap(a,b);
		if(a==b){
			cout<<a<<"\n";
			continue;
		} 
		int c=b-a;
		if(a<=c){
			int minn=c;
			rep(i,1,sqrt(c)){
				if(c%i!=0) continue;
				if(i>=a) minn=min(minn,i);
				else if(c/i>=a) minn=min(minn,c/i);
			}
			cout<<minn+c<<"\n";
		}
		else{
			ll k=1ll*(a+c-1)/c;
			cout<<1ll*k*(k+1)*c<<"\n";
		}
	}
	return 0;
}
