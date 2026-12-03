#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const int N=10,P=1e9+7;
int n,m,a[N],b[N],c[N],tot;
map<string,bool> mp;
ll ksm(ll a,ll b){
	ll res=1;
	for(a%=P;b;b>>=1,(a*=a)%=P){
		if(b&1) (res*=a)%=P;
	}
	return res;
}
void dfs(int dep){
	if(dep>tot){
		string s;
		for(int i=1;i<=n;i++) s+=char(a[i]+'0');
		if(!mp.count(s)){
			mp[s]=1;
		}	
		
		return;
	}
	int u=c[b[dep]];
	vector<int> tmp(n+2,0);
	for(int i=1;i<=u;i++){
		for(int j=u;j<=n;j++){
			for(int k=i;k<=j;k++) tmp[k]=a[k];
			for(int k=i;k<=j;k++) a[k]=u;
			dfs(dep+1);
			for(int k=i;k<=j;k++) a[k]=tmp[k];
		}
	}
	
}
void solve(){
	mp.clear();
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	for(int i=0;i<(1<<n);i++){
		tot=0;
		for(int j=1;j<=n;j++){
			if((i>>(j-1))&1){
				c[++tot]=j;
			}
		}
		for(int j=1;j<=tot;j++) b[j]=j;
		do{
			dfs(1);
		}while(next_permutation(b+1,b+1+tot));
	}
	ll ans=0;
	for(auto z:mp){
		string s=z.first;
		int cnt=0;
		for(char x:s) cnt+=(x-'0');
		(ans+=ksm(m,cnt))%=P;
	}
	cout<<ans<<"\n";
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int T;cin>>T>>T;while(T--) solve();
	return 0;
}/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0
*/

