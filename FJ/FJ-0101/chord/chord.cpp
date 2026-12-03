#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define pb push_back
#define debug(i) cerr<<(i)<<' '
const ll inf=0x3f3f3f3f3f3f3f3f;
vector<int>kd;
ll solve(int a,int b){
	kd.clear();
	if(a==b)return a;
	ll res=inf;
	if(a>b)swap(a,b);
	ll d=b-a;
	for(int i=1;i<=sqrt(d);++i){
		if(d%i!=0)continue;
		kd.pb(d/i);
		int x=(i-a%i)%i;
		int a_=a+x,b_=b+x;
		res=min(res,1ll*a_*b_/i);
	}
	for(int i=0;i<(int)kd.size();++i){
		int x=(kd[i]-a%kd[i])%kd[i];
		int a_=a+x,b_=b+x;
		res=min(res,1ll*a_*b_/kd[i]);
	}
	return res;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int c,T;cin>>c>>T;
	while(T--){
		int a,b;
		cin>>a>>b;
		cout<<solve(a,b)<<'\n';
	}
	return 0;
}
