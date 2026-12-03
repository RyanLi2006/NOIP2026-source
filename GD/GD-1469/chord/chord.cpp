#include<bits/stdc++.h>
#define elif else if
#define ll long long
using namespace std;
const ll INF=0x7f7f7f7f7f7f7f7f;
ll c,t,a,b,minn;
ll isp[114514],pri[114514],q[1145],sum[1145];
void input(){
	memset(q,0,sizeof(q));
	memset(sum,0,sizeof(sum));
	minn=INF;
	cin>>a>>b;
}
void dfs(ll dep,ll now,ll k){
	if(now>=k){
		minn=min(minn,now);
		return;
	}
	if(dep>q[0]) return;
	dfs(dep+1,now,k);
	ll giv=1;
	for(ll i=1;i<=sum[dep];i++) dfs(dep+1,now*(giv*=q[dep]),k);
}
void solve(){
	memset(isp,1,sizeof(isp));
	isp[0]=isp[1]=0;
	for(ll i=2;i<=100005;i++) if(isp[i]){
		pri[++pri[0]]=i;
		for(ll j=i+i;j<=100005;j+=i) isp[j]=0;
	}
	cin>>c>>t;
	while(t--){
		input();
		if(a<b) swap(a,b);
		ll l=b,r=a-b;
		if(a==b) cout<<a<<endl;
		elif(l<r){
			ll rr=r;
			for(ll i=1;i<=pri[0];i++) if(rr%pri[i]==0){
				q[++q[0]]=pri[i];
				while(rr%pri[i]==0) rr/=pri[i],sum[q[0]]++;
			}
			if(rr!=1) q[++q[0]]=rr,sum[q[0]]=1;
			dfs(1,1,l);
			cout<<minn+r<<endl;
		}
		else{
			ll bb=(l+r-1)/r*r;
			cout<<bb*(bb+r)/r<<endl;
		}
	}
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	solve();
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
