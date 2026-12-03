/*
bird
5s 1024MB

给定长度 n 的序列 A 和系数 p，定义一个序列的权值 f(a) = p^{\sum a_i}

定义合法序列 B 当且仅当 A 能通过若干次选择 1\leq l\leq x\leq r\leq n，将 [l,r] 赋值为 x，

问所有所有合法序列 B 的 f(B) 和，答案对 1e9+7 取模。
*/
/*
5s 吓到我了，不过又是这种序列定义一个权值的计数问题

够了，我被吓死了，不会做

先过 C 题再谈未来

这个分是不是省队无望了

虽然 SC 是惊天大区
*/
#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod=1e9+7;
const int N=5005;
int n,a[N],p;
inline int ksm(int x,int y){
	int ret=1;
	while(y){
		if(y&1)ret=ret*x%mod;
		x=x*x%mod;y=y>>1;
	}
	return ret;
}
map<string,bool>used;
int cnt[N];
inline int calc(string &S){
	int ret=0;
	for(auto c:S)ret+=c-'0';
//	cout<<"S = "<<S<<' '<<ret<<'\n';
//	cnt[ret]++;
	return ksm(p,ret);
}
inline void solve(){
	used.clear();
	cin>>n>>p;
//	cout<<n<<' '<<p<<'\n';
	for(int i=1;i<=n;i++)cin>>a[i];
	string T="";
	for(int i=1;i<=n;i++)T+=('0'+a[i]);
	int ans=0;
	queue<string>q;
	q.push(T);
	while(!q.empty()){
		string S=q.front();q.pop();
		if(used[S])continue;
		(ans+=calc(S))%=mod;
		used[S]=1;
		string New;
		for(int l=1;l<=n;l++){
			for(int r=l;r<=n;r++){
				for(int x=l;x<=r;x++){
					New=S;
					for(int i=l;i<=r;i++){
						New[i-1]='0'+x;
					}
					if(used[New])continue;
					else q.push(New);
				}
			}
		}
	}
	cout<<ans<<'\n';
}
/*
0 1
5 1
1 2 3 4 5 6
*/
signed main (){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int cid,Case=1;cin>>cid>>Case;
	while(Case--)solve();
	return 0;
}
