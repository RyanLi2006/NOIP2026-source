#include<bits/stdc++.h>
using namespace std;
#define int long long
map<vector<int>,int>m;
const int mod=1e9+7;
int ksm(int a,int b){
	int ans=1;
	while(b){
		if(b&1)ans=ans*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return ans;
}
int n,c,T,p,ans;
void dfs(vector<int>a){
	vector<int>b;
	int pihua=0;
	for(int i=0;i<n;i++)pihua+=a[i];
	ans=(ans+ksm(p,pihua))%mod;
	m[a]=1;
	for(int l=0;l<n;l++){
		for(int r=l;r<n;r++){
			for(int v=l;v<=r;v++){
				b=a;
				for(int i=l;i<=r;i++){
					b[i]=v+1;
				}
				if(!m[b])dfs(b);
			}
		}
	}
}
signed main(){
	#ifndef hyk0YF0Gamer
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	#endif
	cin>>c>>T;
	while(T--){
		cin>>n>>p;
		if(n>6)continue;
		ans=0;
		vector<int>a(n,0);
		for(int i=0;i<n;i++){
			cin>>a[i];
		}
		m.clear();
		dfs(a);
		cout<<ans<<'\n';
	}
	return 0;
}