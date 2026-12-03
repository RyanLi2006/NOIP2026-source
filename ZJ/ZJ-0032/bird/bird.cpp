#include<bits/stdc++.h>
#define ll long long
#define pa pair<int,int>
#define fi first
#define se second
#define N 2050
using namespace std;
const int mod=1e9+7;
void add(int &x,int y){x+=y;if(x>=mod)x-=mod;}
void jian(int &x,int y){x-=y;if(x<0)x+=mod;}
map<vector<int>,bool>mp;
int n,p,ans=0;
int mi[N];
int suan(vector<int> &a){
	int sum=0;
	for(int i:a)sum+=i;
	return mi[sum];
}
void dfs(vector<int> a){
	if(mp.count(a))return;
	add(ans,suan(a));
	mp[a]=1;vector<int>b=a;
	for(int l=1;l<=n;l++){
		for(int x=l;x<=n;x++){
			for(int i=l;i<=x;i++)b[i]=x;
			for(int r=x;r<=n;r++){
				b[r]=x;dfs(b);
			}
			for(int i=l;i<=n;i++)b[i]=a[i];
		}
	}
	return;
}
int a[N];
void solve(){
	scanf("%d%d",&n,&p);
	mi[0]=1;for(int i=1;i<=2000;i++)mi[i]=1ll*mi[i-1]*p%mod;
	vector<int>chushi;
	for(int i=1;i<=n;i++)scanf("%d",&a[i]);
	for(int i=0;i<=n;i++)chushi.push_back(a[i]);
	ans=0;mp.clear();dfs(chushi);
	printf("%d\n",ans);
	return;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;scanf("%d%d",&c,&t);
	while(t--)solve();
	return 0;
}
