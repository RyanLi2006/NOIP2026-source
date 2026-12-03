#include<cstdio>
#include<iostream>
#include<vector>
#include<cmath>
using namespace std;
typedef long long ll;
int n,q;
vector<ll> pos,ablity,pre;
vector<bool> vis;
void solve(){
	vis.assign(n+1,false);
	ll abl,p,lasting;cin>>abl>>p>>lasting;
	ll ans=abl;int faceTo=1;bool flag=false;
	int now=lower_bound(pos.begin()+1,pos.end(),p)-pos.begin();
	if(now<1||now>n){
		cout<<ans<<' ';
		return;
	}
	lasting-=pos[now]-p;
	if(lasting<0){
		cout<<ans<<' ';
		return;
	}
	if(ans>=ablity[now])ans+=ablity[now],vis[now]=true;
	else faceTo=-1,flag=true;
	while(lasting>0){
		int nxt=now+faceTo;
		if(nxt<1||nxt>n)break;
		ll deltap=abs(pos[now]-pos[nxt]);
		lasting-=deltap;
		if(lasting<0)break;
		if(ans>=ablity[nxt]|vis[nxt]){
			if(!vis[nxt])ans+=ablity[nxt],flag=false;
			vis[nxt]=true;
		}
		else{
			if(flag)break;
			else faceTo*=-1,flag=true;
		}
		now=nxt;
	}
	cout<<ans<<' ';
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int c,t;cin>>c>>t;
	while(t--){
		cin>>n>>q;
		pos.assign(n+1,0);ablity.assign(n+1,0);
		for(int i=1;i<=n;i++)cin>>ablity[i];
		for(int i=1;i<=n;i++)cin>>pos[i];
		while(q--){
			solve();
		}
		cout<<'\n';
	} 
	return 0;
} 
