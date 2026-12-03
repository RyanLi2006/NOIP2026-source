#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod=1e9+7;

int is(int a,int b){
	int ans=1;
	while(b){
		if(b&1) ans=ans*a%mod;
		b>>=1;
		a=a*a%mod;
	}return ans;
}

vector<int>b,c;
map<vector<int>,bool> mp;
int cnt,n,p,a[10];
void dfs(int x){
	if(x>n){
		int res=0,maxn=0,minn=1e9,l=-1;
		for(int i = 1;i <= n;i++) for(int j = i+1;j <= n;j++)if(b[i]>=j&&b[j]<=i) return;
		for(int i = 1;i <= n;i++){
			if(!b[i]){
				if(maxn>=i||minn<=l)return;
				maxn=0,l=i,minn=1e9;
			}
			else{
				maxn=max(maxn,b[i]);
				minn=min(minn,b[i]);
			}
		}
//		cout<<minn<<'\n';
		if(minn<=l) return;
		for(int i = 1;i <= n;i++){
			if(!b[i]) c[i]=a[i];
			else c[i]=b[i];
			res+=c[i];
		}
		if(mp[c]) return;
		mp[c]=1;
//		for(int i = 1;i <= n;i++) cout<<b[i]<<' ';
//		cout<<'\n';
////		for(int i = 1;i <= n;i++) cout<<c[i]<<' ';
//		cout<<'\n';
		cnt=(cnt+is(p,res))%mod;
		return;
	}
	for(int i = 0;i <= n;i++)b[x]=i,dfs(x+1);
}

signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c1,t;
	cin>>c1>>t;
	if(c1<=2)
	while(t--){
		cnt=0;
		mp.clear();
		b.clear();
		c.clear();
		cin>>n>>p;
		b.resize(n+1);
		c.resize(n+1);
		b[0]=c[0]=0;
		for(int i = 1;i <= n;i++) cin>>a[i];
		dfs(1);
		cout<<cnt<<'\n';
	}
	return 0;
}
