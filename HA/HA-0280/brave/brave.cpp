#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
#define ONLINE_JUDGE 1
typedef long long ll;
struct node{
	ll b,y,r;
	int idx;
	const bool operator<(const node x)const{
		return b>x.b;
	}
}hero[N]; 
inline ll read(){
	ll ret=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-')f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		ret=ret*10+ch-'0';
		ch=getchar();
	}
	return ret*f;
} 
void write(ll x){
	if(x<0){
		putchar('-');
		x=-x;
	}
	if(x>9)write(x/10);
	putchar(x%10+'0');
}
void solve();
void solve2();
int c;
int main(){
	if(ONLINE_JUDGE){
		freopen("brave.in","r",stdin);
		freopen("brave.out","w",stdout);
	}
	int t;
	c=read(),t=read();
	if(c>=15&&c<=17){
		while(t--)solve2();
		return 0;
	}
	while(t--)solve();
	return 0;
}
ll b[N],y[N],r[N],a[N],x[N];
void solve(){
	int n,q;
	n=read(),q=read();
	for(int i=1;i<=n;i++)a[i]=read();
	for(int i=1;i<=n;i++)x[i]=read();
	x[0]=-0x3f3f3f3f3f3f3f3f;
	x[n+1]=0x3f3f3f3f3f3f3f3f;
	for(int i=1;i<=q;i++){
		b[i]=read(),y[i]=read(),r[i]=read();
		ll to=1;
		ll L=lower_bound(x+1,x+n+1,y[i])-x-1;
		ll R=L+1;
		while(r[i]){
			r[i]--;
			y[i]+=to;
			if(to==1){
				if(y[i]==x[R]){
					if(b[i]>=a[R]){
						b[i]+=a[R];
						R++;
					}
					else{
						to=-1;
						
					}
				}
			}
			else{
				if(y[i]==x[L]){
					if(b[i]>=a[L]){
						b[i]+=a[L];
						L--;
					}
					else{
						to=1;
					}
				}
			}
			if(a[L]>b[i]&&a[R]>b[i]){
				break;
			}
		}
		write(b[i]);
		putchar(' ');
	}
	putchar('\n');
}
ll pre[N];
ll ans[N];
void solve2(){
	int n,q;
	n=read(),q=read();
	for(int i=1;i<=n;i++)a[i]=read(),pre[i]=pre[i-1]+a[i];
	for(int i=1;i<=n;i++)x[i]=read();
	priority_queue<node>pq;
	for(int i=1;i<=q;i++){
		hero[i].b=read();
		hero[i].idx=i;
		hero[i].y=read();
		hero[i].r=read();
		pq.push(hero[i]);
		ans[i]=pre[upper_bound(x+1,x+n+1,hero[i].y+hero[i].r)-x-1]+hero[i].b;
	}
	for(int i=1;i<=n;i++){
		while(pq.top().b+pre[i-1]<a[i]){
			ans[pq.top().idx]=min(ans[pq.top().idx],pre[i-1]+pq.top().b);
			pq.pop();
		}
	}
	for(int i=1;i<=q;i++){
		write(ans[i]);
		putchar(' ');
	}
	putchar('\n');
}
/*
倍增？
设jump[i][j]表示勇者从第i个怪走了2^j步之后的坐标
att[i][j]表示此时的攻击力？
和一位，我在说什么
注意到勇者击败的魔物是一个区间？
其实倍增貌似可以
饿啊我想不出来了
我思考
我疑惑
我震惊
我区区？！
em
如果说击败之后立刻退出游戏
那么我们可以从前往后做合并
离线，然后维护一个堆
攻击力增加怎么办呢？
显然增加之后堆还是堆
每次查询就直接加上到现在已经获得的区间即可
然后遇到时间结束就直接弹出
可是现在这里击败之后还要往回走
貌似可以做个特殊性质C

*/
