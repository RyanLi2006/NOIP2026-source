#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll mod=1e9+7;
bool vis[1000009];
ll quick_pow(ll di,ll mi){
	if(mi==0) return 1;
	if(mi==1) return di;
	ll res=quick_pow(di,mi/2);
	if(mi%2==1) return res*res%mod*di%mod;
	return res*res%mod;
}
queue<int> que;
void solve(){
	memset(vis,0,sizeof vis);
	while(!que.empty()) que.pop();
	int n,p;
	cin>>n>>p;
	int fur=0,ji=1;
	for(int i=1;i<=n;i++){
		int u;
		ji*=10;
		cin>>u;
		fur=fur*10+u;
	}
	ji/=10;
	que.push(fur);
	vis[fur]=1;
	int cnt=1;
	ll ans;
	while(!que.empty()){
		int x=que.front();
		int t=x,S=0;
		while(t){
			S+=t%10;
			t/=10;
		}
		ans+=quick_pow(p,S);
		ans%=mod;
		que.pop();
//		cout<<(cnt++)<<" "<<x<<"\n";
		for(int i=1;i<=n;i++){
			for(int j=i;j<=n;j++){
				for(int k=i;k<=j;k++){
					int newm=0,cnt=ji;
					for(int m=1;m<=n;m++){
						if(i<=m&&m<=j)	newm=newm*10+k;
						else newm=newm*10+(cnt==0?x%10:x/cnt%10);
//						cout<<"*****"<<m<<" "<<cnt<<" "<<(cnt==0?x%10:x/cnt%10)<<" "<<newm<<"\n";
						cnt/=10;
					}
					if(vis[newm]) continue;
//					cout<<x<<":"<<newm<<" "<<i<<" "<<j<<" "<<k<<"\n";
					que.push(newm);
					vis[newm]=1;
				}
			}
		}
	}
	cout<<ans<<"\n";
	return ;
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--) solve();
	return 0;
}
