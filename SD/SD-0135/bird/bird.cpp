#include <bits/stdc++.h>
#define int long long
#define ret return
#define pb push_back
using namespace std;
int read(){
	int s=0,f=1;char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=getchar();}
	while(ch>='0'&&ch<='9')s=s*10+ch-'0',ch=getchar();ret s*f;
}
const int N=5e3+10,Mod=1e9+7;
int op,pw[N*N],n,cnt[N*N];
map<vector<int>,int> vis;
int dfs(vector<int> a){
	if(vis[a])ret 0;
	vis[a]=1;
	int ans=0,tot=0;
	for(int i=1;i<=n;i++)tot+=a[i];//,cerr<<a[i]<<' ';cerr<<endl;
	ans=pw[tot];cnt[tot]++;
	for(int l=1;l<=n;l++){
		for(int r=l;r<=n;r++){
			for(int x=l;x<=r;x++){
				vector<int> b=a;
				for(int k=l;k<=r;k++)b[k]=x;
				ans+=dfs(b);
			}
		}
	}
	ret ans;
}
void solve(){
	n=read();int p=read();pw[0]=1;vis.clear();
	for(int i=1;i<=n*n;i++)cnt[i]=0;
	vector<int> a(n+1);
	for(int i=1;i<=n*n;i++)pw[i]=pw[i-1]*p%Mod;
	for(int i=1;i<=n;i++)a[i]=read();
	if(op<=2){cout<<dfs(a)%Mod<<endl;}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	op=read();int t=read();while(t--)solve();
	ret 0;
}
