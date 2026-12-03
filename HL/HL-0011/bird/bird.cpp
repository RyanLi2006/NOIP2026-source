#include<bits/stdc++.h>
using namespace std;
const int N=5010,P=1e9+7;
int c,t,n,p,a[N];map<string,bool> mp;
void dfs(int dep,string s){
	if(dep>n+n)return;
	mp[s]=1;
	for(int x=1;x<=n;x++){
		for(int l=1;l<=x;l++){
			for(int r=x;r<=n;r++){
				string s1=s;
				for(int i=l;i<=r;i++)s1[i-1]=char(x+'0');
				if(s1==s)continue;
				dfs(dep+1,s1);
			}
		}
	}
}
int qpow(int a,int b){
	int ret=1;
	while(b){
		if(b&1)ret=1ll*ret*a%P;
		a=1ll*a*a%P;
		b>>=1;
	}
	return ret;
}
int sum(string s){
	int ret=0;
	for(int i=0;i<n;i++){
		ret+=s[i]-'0';
	}
	return ret;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		string s="";
		for(int i=1;i<=n;i++)cin>>a[i],s+=char(a[i]+'0');
		dfs(0,s);
		int ans=0;
		for(auto x:mp){
			ans=(ans+qpow(p,sum(x.first)))%P;
		}
		cout<<ans<<'\n';
		mp.clear();
	}
	return 0;
}
/*

*/
