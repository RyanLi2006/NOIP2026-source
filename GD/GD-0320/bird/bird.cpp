#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll maxn=1e6+10,mod=1e9+7;

void dfs(vector<ll>);
ll qpow(ll x,ll y);
void solve1();

ll c,t,n,p,ans,a[maxn];
map<vector<ll>,ll>mp;

int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
//	cout<<qpow(2,3);
	cin>>c>>t;
	while(t--)solve1();
	return 0;
}

void dfs(vector<ll>tmp){
//	cout<<tmp[1];
	if(mp[tmp])return ;
	mp[tmp]=1;
//	cout<<tmp.size();
	ll cnt=0;
	for(int i=1;i<=n;i++)cnt+=tmp[i];
//	cout<<cnt<<' ';
	ans+=qpow(p,cnt);
//	cout<<qpow(p,cnt)<<' '<<cnt<<endl;
	for(int i=1;i<=n;i++){
		for(int j=i;j<=n;j++){
			for(int k=i;k<=j;k++){
				vector<ll>res=tmp;
				for(int pos=i;pos<=j;pos++)res[pos]=k;
				dfs(res);
			}
		}
	}
}
void solve1(){
	
	ans=0;
	mp.clear();
	cin>>n>>p;
	vector<ll>a(n+1,0);
	for(int i=1;i<=n;i++)cin>>a[i];
	dfs(a);
	cout<<ans<<'\n';
}

ll qpow(ll x,ll y){
	if(y==0)return 1;
	if(y==1)return x;
	ll tmp=qpow(x,y/2);
//	cout<<tmp<<endl;
	return tmp*tmp%mod*(y&1?x:1)%mod;
}/*
0 3
2 1 2
0
2 2
1 2
3 1
2 1 0
*/
