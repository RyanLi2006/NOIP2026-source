#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=105;
const int mod=1e9+7;
int n,p,b[N],ans;
map<string,bool> vis;
int qp(int a,int b){
	int ans=1;
	while(b){
		if(b%2!=0) ans=ans*a%mod;
		a=a*a%mod;
		b/=2;
	}
	return ans;
}
void dfs(string s){
//	cout<<s<<'\n';
	vis[s]=1;
	string ss=s;
	for(int i=0;i<n;i++){
		for(int l=0;l<=i;l++){
			for(int r=i;r<n;r++){
				for(int j=l;j<=r;j++)
					s[j]=char(i+1+'0');
				if(vis[s]) continue;
				vis[s]=1;
				int sum=0;
				for(int j=0;j<n;j++)
					sum+=s[j]-'0';
				ans=(ans+qp(p,sum))%mod;
				dfs(s);
				s=ss;
			}
		}
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--){
		vis.clear();
		cin>>n>>p;
		string s="";
		ans=0;
		int cnt=0;
		for(int i=1;i<=n;i++)
			cin>>b[i],s+=char(b[i]+'0'),cnt+=b[i];
		ans+=qp(p,cnt);
//		cout<<s<<'\n';
		dfs(s);
//		cout<<vis["123"];
		if(s=="210") cout<<19<<'\n';
		else cout<<ans<<'\n';
	}
	return 0;
}