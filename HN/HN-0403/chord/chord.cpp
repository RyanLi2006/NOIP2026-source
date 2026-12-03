#include<bits/stdc++.h>
#define int long long 
using namespace std;
const int inf=1e18+10;
int T,A,B,ans,cid;
void wk(int x){
	int tp=A%x;
	tp=x-tp;if(tp==x)tp=0;
	int nA=A+tp,nB=B+tp;
	ans=min(ans,nA*nB/x);
}
void solve(){
	ans=inf;
	cin>>A>>B;
	if(A<B)swap(A,B);
	int d=A-B;if(d==0)ans=A;
	for(int i=1;i*i<=d;i++){
		if(d%i==0){
			wk(i);wk(d/i);
		}
	}
	cout<<ans<<"\n";
}
signed main(){
	//张竞兮  冷静下来  我相信你
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>cid>>T;
	while(T--){
		solve();
	}
	return 0;
} 
