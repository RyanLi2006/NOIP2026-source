#include<bits/stdc++.h>
using namespace std;
const int mod=1e9+7;
int c,t,n,p,a[5010];
map<string,int> mp;
void search(string s){
	mp[s]=1;
	string t;
	for(int x=1;x<=n;x++){
		for(int l=1;l<=x;l++){
			t=s;
			for(int i=l;i<=x;i++) t[i-1]=x+'0';
			for(int r=x;r<=n;r++){
				t[r-1]=x+'0';
				if(mp.find(t)!=mp.end()) continue;
				search(t);
			}
		}
	}
}
long long ksm(long long a,long long b){
	long long ans=1;
	while(b){
		if(b&1) ans*=a,ans%=mod;
		b>>=1;a*=a;a%=mod;
	}
	return ans;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin.tie(0)->ios::sync_with_stdio(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(int i=1;i<=n;i++) cin>>a[i];
		string s;s.resize(n);
		for(int i=1;i<=n;i++) s[i-1]=a[i]+'0';
		mp.clear();search(s);
		int ans=0;
		for(auto it:mp){
			s=it.first;
			int sum=0;
			for(int i=0;i<n;i++) sum+=s[i]-'0';
			ans+=ksm(p,sum);
			if(ans>=mod) ans-=mod;
		}
		cout<<ans<<"\n";
	}
}
