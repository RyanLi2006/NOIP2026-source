#include <bits/stdc++.h>
using namespace std;
#define int long long
mt19937 rng(time(0));
const int MAXN=2e5+5;
struct Edge{
	int to,nxt;
}e[MAXN<<1];
int c,t,n,q,mod,tot,head[MAXN];
int a[MAXN],b[MAXN];
inline void add(int u,int v){
	e[++tot].to=v;
	e[tot].nxt=head[u];
	head[u]=tot;
}
void solve(){
	cin>>n>>q;
	mod=0;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
		mod+=b[i];
	}
	for(int i=1,u,v;i<n;i++){
		cin>>u>>v;
		add(u,v),add(v,u);
	}
	while(q--){
		int w,r;
		cin>>w>>r;
		cout<<rng()%mod<<" ";
	}
}
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--) solve();
	return 0;
}
/*
12:10 距AFO还有50min
12:15 距AFO还有45min
12:20 距AFO还有40min
12:25 距AFO还有35min
12:30 距AFO还有30min
12:35 距AFO还有25min
12:40 距AFO还有20min
12:45 距AFO还有15min
12:50 距AFO还有10min
12:51 距AFO还有9min
12:52 距AFO还有8min
12:53 距AFO还有7min
12:54 距AFO还有6min
12:55 距AFO还有5min
12:56 距AFO还有4min
12:57 距AFO还有3min
12:58 距AFO还有2min
12:59 距AFO还有1min
13:00 AFO
13:01 距AFO还有-1min?
...
分别总是在九月
回忆是思念的愁
深秋嫩绿的垂柳
亲吻着我额头
在那座阴雨的小城里
我从未忘记你
成都带不走的
只有你
和我在成都的街头走一走
wow~wow~
直到所有的灯都熄灭了
也不停留
你会挽着我的衣袖
我会把手揣进裤兜
走到玉林路的尽头
坐在小酒馆的门口
*/
