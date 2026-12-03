#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int p=1e9+7;
ll qp(ll a,ll b){
	a%=p;
	ll res=1;
	while(b){
		if(b&1)res=res*a%p;
		a=a*a%p,b>>=1;
	}
	return res;
}
int n,k,a[5010],b[5010];
ll ans;
set<vector<int>>st; 
void dfs(int sp,vector<int>h){
	if(!st.count(h))st.insert(h);
	if(sp>n+1)return;
	for(int l=1;l<=n;l++){
		for(int r=l;r<=n;r++){
			for(int x=l;x<=r;x++){
				vector<int>hh=h;
				for(int t=l;t<=r;t++)h[t-1]=x;
				dfs(sp+1,h);
				h=hh;
			}
		}
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int _,T;
	cin>>_>>T;
	while(T--){
		cin>>n>>k;
		for(int i=1;i<=n;i++)cin>>a[i];
		vector<int>h;
		for(int i=1;i<=n;i++)h.push_back(a[i]);
		ans=0;
		st.clear();
		dfs(1,h);
		for(auto v:st){
			ll s=0;
			for(int i:v)s+=i;
			ans=(ans+qp(k,s))%p;
		}
		cout<<ans<<"\n";
	}
	return 0;
}
/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0
*/
