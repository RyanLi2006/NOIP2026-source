#include<bits/stdc++.h>
using namespace std;
string s;
map<string,int>mp;
int sm[10000],n;
const int mod=1e9+7;
long long ans;
#define ll long long
ll qpow(int p,int x){
	if(x==0)return 1ll;
	if(x==1)return 1ll*p;
	ll tmp=qpow(p,x/2);
	tmp=1ll*tmp*tmp;
	tmp=tmp%mod;
	if(x%2==0)return tmp;
	tmp=tmp*p%mod;
	return tmp;
}
void dfs(string s){
	int tmp=0;
	for(int i=0;i<s.size();i++){
		tmp+=s[i]-'0';
	}
	sm[tmp]++;
	for(int i=1;i<=n;i++){
		for(int j=i;j<=n;j++){
			for(int k=i;k<=j;k++){
				string s2=s;
				for(int p=i;p<=j;p++){
					s2[p-1]=k+'0';
				}
				if(mp.count(s2))continue;
				else mp[s2]=1;
				dfs(s2);
			}
		}
	}
}
int a[10000],p;
void sv(){
	mp.clear();
	s="";
	for(int i=0;i<=1000;i++)sm[i]=0;
	ans=0;
	cin>>n>>p;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		s=s+char(a[i]+'0');
	}
	mp[s]=1;
	dfs(s);
	for(int i=0;i<=1000;i++){
		if(sm[i]!=0){
			ans=ans+sm[i]*qpow(p,i);
			ans=ans%mod;
		}
	}
	cout<<ans<<"\n";
}
int c,t;
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--)sv();
}
