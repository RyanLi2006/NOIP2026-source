#include<bits/stdc++.h>
using namespace std;
int c,t,n,p,a[5000],ans;
unordered_map<string,bool> mp;
int ksm(int a,int b){
	int ans=1;
	while(b){
		if(b&1) ans=1ll*ans*a%1000000007;
		a=1ll*a*a%1000000007;
		b/=2;
	}
	return ans;
}
void dfs(string s){
	if(mp.count(s)) return;
	int sum=0;
	for(int i=0;i<s.size();i++) sum+=s[i]-'0';
	ans=(1ll*ans+ksm(p,sum))%1000000007;
	mp[s]=1;
	for(int i=1;i<=n;i++){
		for(int j=i;j<=n;j++){
			for(int k=i;k<=j;k++){
				string ns=s;
				for(int l=i;l<=j;l++) ns[l-1]=char(k+'0');
				dfs(ns);
			}
		}
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		ans=0;
		mp.clear();
		string s="";
		for(int i=1;i<=n;i++) cin>>a[i],s+=(a[i]+'0');
		dfs(s);
		cout<<ans<<"\n";
	}
}

