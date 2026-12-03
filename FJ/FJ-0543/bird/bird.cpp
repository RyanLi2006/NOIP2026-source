#include <bits/stdc++.h>
#define int long long
#define rint register int
#define il inline 
#define ms memset
using namespace std;
const int mod=1e9+7;
int bas=131;
int c,t;
int n,p;
vector<int>a;
int ans;
il int ksm(int a,int b){
	int ret=1;
	while(b){
		if(b&1) ret=ret*a%mod;
		b>>=1;
		a=a*a%mod;
	}
	return ret;
}
il int has(vector<int> a){
	int ret=0;
	for(auto t:a){
		ret=ret*bas+t;
		ret%=mod;
	}
	return ret;
}
int f[5005][5005];
int s[5005];
il void sol(){
	cin>>n>>p;
	a.clear();
	for(rint i=1;i<=n;i++){
		int x;
		cin>>x;
		a.push_back(x);
	}
	map<int,bool>mp;
	if(n<=6){
		queue<vector<int> >q;
		q.push(a);
		ans=0;
		while(q.size()){
			vector<int>now=q.front();
			q.pop();
			int w=has(now);
			if(mp[w]) continue;
			mp[w]=1;
			int sum=0;
//			cerr<<"A "<<w<<'\n';
			for(rint i=0;i<n;i++){
				sum+=now[i];
//				cerr<<now[i]<<' ';
			}
//			cout<<'\n';
			ans=(ans+ksm(p,sum))%mod;
			for(rint l=0;l<n;l++){
				for(rint r=l;r<n;r++){
					for(rint x=l;x<=r;x++){
						vector<int>t=now;
						for(rint i=l;i<=r;i++){
							t[i]=x+1;
						}
						q.push(t);
					}
				}
			}
		}
		cout<<ans<<'\n';
		return ;
	}
	s[0]=1;
	for(rint i=1;i<=n;i++){
		f[1][i]=ksm(p,i);
		s[i]=s[i-1]+f[1][i];
		s[i]%=mod;
	}
	for(rint i=2;i<=n;i++){
		for(rint j=1;j<=n;j++){
			f[i][j]=s[j]*ksm(p,j)%mod;
		}
		s[0]=1;
		for(rint j=1;j<=n;j++){
			s[j]=(s[j-1]+f[i][j])%mod;
		}
	}
	cout<<s[n]<<'\n';
	return ;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		sol();
	}
	return 0;
}
/*
0 1
2 2
1 2
*/
