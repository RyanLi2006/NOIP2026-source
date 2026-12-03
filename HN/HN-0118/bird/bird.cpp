#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=1e9+7;
const int N=40;
int c,t,n,m,a[N],hash1[N],ans,d[N][N];
unordered_map<string ,int >p;
string s;
int fff(int x,int y){
	int res=x;
	int ans =1;
	while(y){
		if(y&1){
			ans*=res;
			ans%=mod;
		}
		res*=res;
		res%=mod;
		y/=2;
	}
	return ans;
}
void dfs(int x){
	if(x==n+1){
		string s;
		int sum=0;
		for(int i=1;i<=n;i++){
			sum+=d[i][x-1];
			s.push_back(char(d[i][x-1]+'0'));
		}
		if(p[s]==0){
			p[s]=1;
			ans+=fff(m,sum);
			ans%=mod;
		}
		return;
	}
	
	for(int i=1;i<=n;i++){
		for(int j=1;j<=n;j++){
			d[j][x]=d[j][x-1];
		}
		for(int j=i;j<=n;j++){
			d[j][x]=i;
			for(int l=i-1;l>=1;l--){
				d[l][x]=d[l][x-1];
			}
			for(int k=i;k>=1;k--){
				d[k][x]=i;
				dfs(x+1);
			}
		}
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		p.clear();
		ans=0;
		cin>>n>>m;
		string s;
		int sum=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			d[i][0]=a[i];
			s.push_back(char(d[i][0]+'0'));
			sum+=a[i];
		}
		p[s]++;
		ans+=fff(m,sum);
		dfs(1);
		cout<<ans<<"\n";
	}
}
