#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const ull Base=2833;
const ll P=1e9+7;
const int N=5005;
unordered_map<ull,bool>mp;
int c,T,n,a[N];
ll p,ans;
vector<int>V;
ll qpow(ll a,ll b){
	ll res=1;
	while(b){
		if(b&1)res=res*a%P;
		a=a*a%P;
		b>>=1;
	}
	return res;
}
ull Hash(vector<int>&V){
	ull res=0;
	for(auto x:V)res=res*Base+x;
	return res;
}
ll calc(vector<int>&V){
	ll res=0;
	for(auto x:V)res+=x;
	return qpow(p,res);
}
void dfs(){
	vector<int>tmp=V;
	for(int l=1;l<=n;l++)
		for(int r=1;r<=n;r++)
			for(int x=l;x<=r;x++){
				V=tmp;
				for(int i=l;i<=r;i++)V[i]=x;
				ull H=Hash(V);
				if(mp.count(H))continue;
				mp[H]=true;
				(ans+=calc(V))%=P;
				dfs();
			}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	cin>>c>>T;
	for(;T--;){
		cin>>n>>p;
		V.clear();
		V.push_back(0);
		for(int i=1;i<=n;i++)cin>>a[i],V.push_back(a[i]);
		mp.clear();
		mp[Hash(V)]=true;
		ans=calc(V);
		dfs();
		cout<<ans<<'\n';
	}
	return 0;
}