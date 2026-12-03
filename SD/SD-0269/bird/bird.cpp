#include<iostream>
#include<map>
#define ll long long
using namespace std;
const int mod=1e9+7;
int c,t,n,p;
ll a[201000];
map<string,bool>mp;
ll ans;
ll pw[201000];
void dfs(string nw){
	if(mp.count(nw))return;
	mp[nw]=1;
//	cout<<nw<<endl;
	int cnt=0;
	for(int i=1;i<=n;i++){
		cnt+=int(nw[i]-'0');
	}
	ans=(ans+pw[cnt])%mod;
	for(int x=1;x<=n;x++){
		string k=nw;
		for(int l=x;l>=1;l--){
			k[l]=char('0'+x);
			string s=k;
			for(int r=x;r<=n;r++){
				s[r]=char('0'+x);
				if(mp.count(s))continue;
				dfs(s);
			}
		}
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	while(t--){
		mp.clear();
		cin>>n>>p;
		pw[0]=1;
		ans=0;
		for(int i=1;i<=n*n;i++)pw[i]=(pw[i-1]*p)%mod;
		for(int i=1;i<=n;i++)cin>>a[i];
		string s;
		s+=' ';
		for(int i=1;i<=n;i++){
			s+=char(a[i]+'0');
		}
		dfs(s);
		cout<<ans<<endl;
	}
}
//0 3
//1 2
//0
//2 2
//1 2
//3 1
//2 1 0
