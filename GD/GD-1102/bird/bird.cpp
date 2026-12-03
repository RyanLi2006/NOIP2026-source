#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=1e9+7; 
int n,cnt[100],p,ans,T,id;
string t;
map<string,int> bz;
void dfs(string s){
//	cout<<s<<endl;
	bz[s]=1;
	int num=0;
	for(int i=1;i<=n;i++) num+=(s[i]-'0');
	cnt[num]++;
	for(int i=1;i<=n;i++){
		for(int j=i;j<=n;j++){
			for(int k=i;k<=j;k++){
				t=s;
				for(int l=i;l<=j;l++){
					t[l]=k+'0';
				} if(!bz[t]) dfs(t);
			}
		}
	}
}void solve(){
	bz=map<string,int>();
	cin>>n>>p;
	string s=" ";
	for(int i=1;i<=n;i++){
		int x;
		cin>>x;
		s.push_back(x+'0');
	}for(int i=0;i<=n*n;i++) cnt[i]=0;
	dfs(s),ans=0;
	for(int i=0,j=1;i<=n*n;i++,j=j*p%mod){
		ans+=j*cnt[i]%mod;
		ans%=mod;
	}cout<<ans<<'\n';
}signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>id>>T;
	while(T--) solve();
}
