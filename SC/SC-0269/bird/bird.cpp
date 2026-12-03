#include<bits/stdc++.h>
using namespace std;
#define int long long
#define gc getchar
#define pc putchar
const int N=5e5+5;
const int mod=1e9+7;
void read(int &x){
	int ans=0;
	int w=1;
	char ch=gc();
	while(ch<'0'||ch>'9'){
		if(ch=='-') w=-1;
		ch=gc();
	}
	while(ch>='0'&&ch<='9'){
		ans=ans*10+ch-'0';
		ch=gc();
	}
	x=ans*w;
}
void write(int x){
	if(x<0){
		pc('-');
		x=-x;
	}
	if(x>9) write(x/10);
	pc(x%10+'0');
}
int c,t;
int n,p;
int qpow(int a,int b){
	a%=mod;
	int res=1;
	while(b){
		if(b&1) res=res*a%mod;
		b>>=1;
		a=a*a%mod;
	}
	return res;
}
int ans;
int a[N];
int b[N];
int ls[N];
bool f[N];
vector<pair<int,int> > ve;
map<vector<int>,bool> mp;
void dfs(int dep){
	vector<int> v;
	int sum=0;
	for(int i=1;i<=n;i++){
		v.push_back(a[i]);
		sum+=a[i];
	}
	if(!mp[v]){
//		for(int i=1;i<=n;i++){
//			cout<<a[i]<<' ';
//		}
//		cout<<endl;
		ans=(ans+(qpow(p,sum))%mod)%mod;
	}
	mp[v]=1;
	if(dep==ve.size()) return;
	dfs(dep+1);
	for(int now=0;now<ve.size();now++){
		if(f[now]==1) continue;
		for(int i=ve[now].first;i<=ve[now].second;i++){
			for(int j=ve[now].first;j<=ve[now].second;j++){
				ls[j]=a[j];
				a[j]=i;
			}
			f[now]=1;
			dfs(dep+1);
			f[now]=0;
			for(int j=ve[now].first;j<=ve[now].second;j++){
				a[j]=ls[j];
			}
		}
	}
}
void solve(){
	ans=0;
	ve.clear();
	mp.clear();
	cin>>n>>p;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		b[i]=a[i];
	}
	for(int l=1;l<=n;l++){
		for(int r=l;r<=n;r++){
			ve.push_back({l,r});
		}
	}
	dfs(0);
	cout<<ans<<endl;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--) solve();
	return 0;
}
/*
文明与道德被埋在黎明前，踽行于无止境的风雪中，伊塔库亚早忘了自己为谁守夜
*/
/*
哇这个好难
显然p=1就是让你求出可能的方案数
dp？组合数学？
感觉更像dp一点
毫无头绪啊
这玩意儿深搜都很难搞吧？
给你了
一共n^2个区间
每个区间有len中改法
那写个深搜看看实力来
太困难了，太困难了TwT
也许我就是这个命吧
这辈子只能顶着一个绿钩
*/