#include<bits/stdc++.h>
using namespace std;
#define rep(i,x,y) for(int (i)=(x);(i)<=(y);(i)++)
#define per(i,x,y) for(int (i)=(x);(i)>=(y);(i)--)
#define ll long long
#define PII pair<int,int>
#define F first
#define S second
#define pb push_back
#define mid (l+r>>1)
#define lbt(x) (x&(-x))
const int N = 20,mod = 1e9 + 7;
int n,a[N],ans,p,vs[N];
vector<int>b;
map<vector<int>,bool>mp;
void dfs(){
	if(mp.count(b)) return ;
//	rep(i,1,n) cout<<b[i]<<' ';cout<<"\n";
	int s=0;rep(i,1,n)s+=b[i];
	int ml=1;rep(i,1,s)ml=(ll)ml*p%mod;
	(ans+=ml)%=mod;mp[b]=1;
	vector<int>tt=b;
	rep(u,1,n){
		rep(l,1,u)rep(r,u,n){
			rep(x,l,r) b[x]=u;
			dfs();
			b=tt;
		}
	}
}
void sol(){
	mp.clear();
	cin>>n>>p;
	rep(i,1,n) cin>>a[i];
	b.resize(n+1);
	rep(i,0,n) b[i]=a[i];
	ans=0;dfs();
	cout<<ans<<"\n";
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int c,T;cin>>c>>T;
	while(T--) sol(); 
	return 0;
}
/*
感觉这比nfls模拟赛还难咋办 
考虑a何时合法 
如果全0，是区间不交，同时值是这个块内的
考虑比如说枚举这个块大小
让f_{i,j,k}
大小为i,然后有j个 
你考虑你只关心这个S 
感觉判不了考虑数操作序列
那全0的限制是不能向里缩 
全0只和长度有关
枚举长度k
令f_x表示 总长是k下这一段x的方案？
*/
