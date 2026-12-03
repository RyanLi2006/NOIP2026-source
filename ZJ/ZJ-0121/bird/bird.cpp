#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5005,Mod=1e9+7;
int c,t,n,p;
bool vis[N*N];
int qpow(ll a,int b){
	ll ans=1;
	while(b){
		if(b&1)ans=ans*a%Mod;
		a=a*a%Mod,b>>=1;
	}
	return ans;
}
int get(vector<int>v){
	int x=0;for(int t:v)x=x*10+t;
	return x;
}
int ret(int x){
	int t=0;while(x)t+=x%10,x/=10;return t;
}
void solve(){
	cin>>n>>p;
	int x=0;ll ans=0;
	vector<int>vc;
	for(int i=1,k;i<=n;++i)cin>>k,vc.push_back(k);
	queue<int>Q;
	int D=get(vc);
	vis[D]=1,ans=(ans+qpow(p,ret(D)))%Mod,Q.push(D);
	queue< vector<int> >q;
	q.push(vc);
	while(q.size()){
		vector<int>v(q.front()),t;q.pop();
		for(int i=0;i<n;++i)for(int j=i;j<n;++j)
			for(int k=i+1;k<=j+1;++k){
				t=v;for(int p=i;p<=j;++p)t[p]=k;
				int mm=get(t);
				if(!vis[mm])vis[mm]=1,q.push(t),ans=(ans+qpow(p,ret(mm)))%Mod,Q.push(mm);
			}
	}
	while(Q.size())vis[Q.front()]=0,Q.pop();
	cout<<ans<<'\n';
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(NULL),cout.tie(NULL);
	cin>>c>>t;while(t--)solve();
	return 0;
}
