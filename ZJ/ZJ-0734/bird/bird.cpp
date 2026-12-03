#include<bits/stdc++.h>
using namespace std;
#define int long long

map<string,int>mp;
int f[100010];

void dfs(string s){
	for(int i=0;i<s.size();i++){
		for(int l=0;l<=i;l++){
			for(int r=i;r<s.size();r++){
				string x=s;
				for(int j=l;j<=r;j++) x[j]='0'+i+1;
				if(mp.count(x)) continue;
				mp[x]=1;
				dfs(x);
			}
		}
	}
}

signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int cc,t;
	cin>>cc>>t;
	while(t--){
		mp.clear();
		int n,p;
		cin>>n>>p;
		f[0]=1;
		for(int i=1;i<=100000;i++) f[i]=(f[i-1]*p)%(1000000007);
		string x="";
		for(int i=1;i<=n;i++){
			int tt;
			cin>>tt;
			x+=to_string(tt);
		}
		mp[x]=1;
		dfs(x);
		int ans=0;
		for(auto v:mp){
			string s=v.first;
			int sum=0;
			for(int i=0;i<s.size();i++){
				sum+=s[i]-'0';
			}
			ans+=f[sum];
			ans%=(1000000007);
		}
		cout<<ans<<endl;
	}
	return 0;
}
