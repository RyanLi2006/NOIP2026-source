#include<bits/stdc++.h>
using namespace std;
#define int long long
constexpr int inf=0x3fffffffffffffff;
int a,b,c,ans;
map<int,int>cnt;
void dfs(map<int,int>::iterator cur,int w){
	if(cur==cnt.end()){
		ans=min(ans,((a+w-1)/w)*((b+w-1)/w)*w);
		return;
	}
	dfs(next(cur),w);
	for(int i=1;i<=(*cur).second;i++){
		w*=(*cur).first;
		dfs(next(cur),w);
	}
}
void solve(){
	ans=inf;
	cin>>a>>b;
	if(a==b){cout<<a<<'\n';return;}
	c=abs(a-b);
	cnt.clear();
	for(int i=2;i*i<=c;i++){
		while(c%i==0){
			cnt[i]++;
			c/=i;
		}
	}
	if(c!=1) cnt[c]++;
	c=abs(a-b);
	dfs(cnt.begin(),1);
	cout<<ans<<'\n';
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	// int _st_=clock();
	int C,T;
	cin>>C>>T;
	while(T--) solve();
	// cerr<<(clock()-_st_)*1000.0/CLOCKS_PER_SEC<<"ms\n";
	return  0;
}