#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll n,p,a[5005],l[5005],r[5005],t[5005],len,b[5005];
int ans[500000][50];
bool vis[5005];
const ll mod=1e9+7;
void get(int id){
	if(id==n+1){
		for(int i=1;i<=n;i++)t[i]=a[i];
		for(int i=1;i<=n;i++){
			int now=b[i];
			for(int j=l[now];j<=r[now];j++)t[j]=now;
		}
		bool f=0;
		for(int i=1;i<=len;i++){
			bool flag=1;
			for(int j=1;j<=n;j++)
				if(ans[i][j]!=t[j]){
					flag=0;
					break;
				}
			if(flag){f=1;break;}
		}
		if(f)return;
		len++;
		for(int i=1;i<=n;i++)ans[len][i]=t[i];
		return;
	}
	for(int i=1;i<=n;i++){
		if(vis[i])continue;
		vis[i]=1;b[id]=i;
		get(id+1);
		vis[i]=0;b[id]=0;
	}
}
void dfs(int id){
	if(id==n+1){
		get(1);
		return;
	}
	for(int i=1;i<=id;i++)
		for(int j=id;j<=n;j++){
			l[id]=i;r[id]=j;
			dfs(id+1);
		}
	l[id]=0;r[id]=0;
	dfs(id+1);
}
ll ksm(int a,int b){
	int res=1;
	while(b!=0){
		if(b%2==1)res=(res*a)%mod;
		b/=2;a*=a;
	}
	return res;
}
void solve(){
	len=0;
	cin>>n>>p;
	for(int i=1;i<=n;i++)cin>>a[i];
	dfs(1);
	ll res=0;
	for(int i=1;i<=len;i++){
		ll cnt=0;
		for(int j=1;j<=n;j++)cnt+=ans[i][j];
		res=(ll)(res+ksm(p,cnt))%mod;
	}
	cout<<res<<"\n";
}
int main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ll c,T;cin>>c>>T;
	while(T--)solve();
	return 0;
}
/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0
*/