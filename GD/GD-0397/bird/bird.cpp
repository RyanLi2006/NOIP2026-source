#include<bits/stdc++.h>
#define int long long
#define mod 1000000007ll
using namespace std;
map<string,bool> mp;
vector<string> ne;
int a[501];
int qpow(int a,int b){
	int ans=1;
	while(b){
		if(b&1)ans=ans*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return ans;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int t,c;
	cin >>c>>t;
	while(t--){
		mp.clear();
		int n,p;
		cin >>n>>p;
		for(int i=1;i<=n;i++)cin >>a[i];
		string s;
		s="000000";
		for(int i=0;i<n;i++)s[i]=a[i+1];
		mp[s]=1;
		for(int i=1;i<=16;i++){
			for(int x=1;x<=n;x++){
				for(int l=1;l<=x;l++){
					for(int r=x;r<=n;r++){
						ne.clear();
						for(auto it=mp.begin();it!=mp.end();it++){
							string now=(*it).first;
							for(int j=l;j<=r;j++)now[j-1]=x;
							ne.push_back(now);
						}
						
						for(int j=0;j<ne.size();j++)mp[ne[j]]=1;
					}
				}
			}
		}
		int ans=0;
		for(auto it=mp.begin();it!=mp.end();it++){
			int sum=0;
			for(int i=0;i<n;i++){
				sum+=(*it).first[i];
			}
			ans+=qpow(p,sum);
			ans%=mod;
		}
		cout <<ans<<'\n';
	}
	return 0;
}
