#include<bits/stdc++.h>
#define int long long
#define endl '\n'
#define pb push_back
#define ft first
#define sd second
using namespace std;
const int N=1e5+5,mod=1e9+7;
int n,lt[N],a[N],b[N],c[N],bo[N],po[N],ans;
bool check(){
	for(int i=1;i<=n;i++)bo[i]=0,c[i]=0,lt[i]=0;//bo[i]=1意味着不管怎样都合法 
	while(1){
		int fl=0;
		for(int i=1;i<=n;i++){
			if(b[i]==i||bo[i]){
				fl=1;
				for(int j=i;j;j--)
					if(b[j]==i||bo[j])bo[j]=1,c[j]=i;else break;
				for(int j=i+1;j<=n;j++)if(b[j]==i||bo[j])bo[j]=1,c[j]=i;else break;
			}
		}
		if(!fl)break;int bo=0;
		for(int i=1;i<=n;i++)
			if(c[i]!=lt[i])bo=1;
		for(int i=1;i<=n;i++)lt[i]=c[i];
		if(!bo)break;
	}
	for(int i=1;i<=n;i++){
		if((!c[i]&&b[i]==a[i])||bo[i]);
		else return 0;
	}
	return 1;
}
void dfs(int x,int now){
	if(x>n){
		if(check())ans+=po[now],ans%=mod;return;
	}
	for(int i=1;i<=n;i++){
		b[x]=i;dfs(x+1,i+now);
	}
	if(!a[x]){
		b[x]=0;dfs(x+1,now);
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);int c2,t;
	cin>>c2>>t;
	while(t--){int p;
		cin>>n>>p;ans=0;
		po[0]=1;
		for(int i=1;i<=n*n;i++)po[i]=po[i-1]*p%mod; 
		for(int i=1;i<=n;i++)cin>>a[i];
		dfs(1,0);
		cout<<ans<<endl;
	}
	return 0;
}
 
