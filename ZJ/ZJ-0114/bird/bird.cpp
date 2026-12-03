#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll MAXN=5010,mod=1000000007;
ll c,t,n,p,a[MAXN],ans[MAXN*MAXN],cnt=1;
struct Node{
	ll s[7],fa,val;
}Trie[300000];
queue<ll>q;
void solve1(){
	ll cur=0,cnt=0;
	Trie[0]={{-1,-1,-1,-1,-1,-1,-1},-1,-1};
	for(int i=1;i<=n;i++){
		if(Trie[cur].s[a[i]]==-1){
			Trie[::cnt]={{-1,-1,-1,-1,-1,-1,-1},cur,a[i]};
			Trie[cur].s[a[i]]=::cnt;
			::cnt++;
		}
		cur=Trie[cur].s[a[i]];
		cnt+=a[i];
	}
	ans[cnt]++;
	q.push(cur);
	while(!q.empty()){
		ll pos=q.front();q.pop();
		ll u[7];
		for(int i=n;i>0;i--){
			u[i]=Trie[pos].val;
			pos=Trie[pos].fa;
		}
		for(int l=1;l<=n;l++){
			for(int r=l;r<=n;r++){
				for(int x=l;x<=r;x++){
					ll cur=0,cnt=0,v[7];
					bool flag=0;
					for(int i=1;i<=n;i++){
						if(l<=i&&i<=r)v[i]=x;
						else v[i]=u[i];
						cnt+=v[i];
						if(Trie[cur].s[v[i]]==-1){
							Trie[::cnt]={{-1,-1,-1,-1,-1,-1,-1},cur,v[i]};
							Trie[cur].s[v[i]]=::cnt;
							::cnt++;
							flag=1;
						}
						cur=Trie[cur].s[v[i]];
					}
					if(flag){
						ans[cnt]++;
						q.push(cur);
					}
				}
			}
		}
	}
	ll mul=1,sum=0;
	for(int i=0;i<=n*n;i++){
		sum=(sum+mul*ans[i])%mod;
		mul=mul*p%mod;
	}
	cout<<sum<<'\n';
}
void solve(){
	cin>>n>>p;
	for(int i=0;i<=n*n;i++){
		ans[i]=0;
	}
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	solve1();
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--)solve();
	return 0;
}