#include<bits/stdc++.h>
#define int long long
using namespace std;
const int M=5e3+100,mod=1e9+7,B=131;
map<string,bool> mp;
string a;
int ans,pw[M],n,p;
void solve(){
	cin>>n>>p;
	pw[0]=1;
	for(int i=1;i<=n*n;i++) pw[i]=pw[i-1]*p%mod;
	a=" ";
	for(int i=1,v;i<=n;i++){
		cin>>v;
		a=a+(char)(v+'0');
	}
	queue<string> q;
	q.push(a);
	ans=0;
	mp.clear();
	mp[a]=1;
	while(!q.empty()){
		string u=q.front();
		q.pop();
		int sum=0;
		for(int i=1;i<=n;i++)
			sum+=u[i]-'0';
		ans=(ans+pw[sum])%mod;
		string v;
		for(int i=1;i<=n;i++){
			for(int l=1;l<=i;l++)
				for(int r=i;r<=n;r++){
					v=u;
					for(int j=l;j<=r;j++)
						v[j]=i+'0';
					if(mp[v]) continue;
					mp[v]=1;
					q.push(v);
				}
		}
	}
	cout<<ans<<'\n';
	return;
}
signed main(){
   ios::sync_with_stdio(0);
   cin.tie(0);cout.tie(0);
   freopen("bird.in","r",stdin);
   freopen("bird.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--) solve();
   return 0;
}

