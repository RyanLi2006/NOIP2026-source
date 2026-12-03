#include<bits/stdc++.h>
using namespace std;
const int MOD=1000000007;
int a[5005],b[5005];
int n,ans,p;
void solve(int num,int cnt){
	if(num>n){
		while(cnt--){
			p*=p;
			p%=MOD;
		}
		ans=p;
		return;
	}
	solve(num+1,cnt);
	b[num]+=1;
	solve(num+1,cnt+1);
	solve(num,cnt+1);
	return;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			scanf("%d",&a[i]); 
			b[i]=a[i];
		}
		solve(1,0);
		cout<<ans<<endl;
	}
	return 0;
}
/*
8:00 第一次打NOIP有点卡
8:27 有点困
9:01 T1乘起来会炸，打了个暴力
9:06 T1实在想不到，特殊样例也会炸，转T2 
9:50 T2总是超时输出滚木，大体上感觉逻辑是对的，但是卡卡卡
10:06 看不懂T3在说什么 
10:21 上了个厕所，有点思路
11:20 优化了一下T1,T3还是不知道怎么写
11:50 发现茶Π加上巧克力有一股奶茶的味道 
	  在 S组现在就只剩半小时了。好饿啊 
	  话说回去还要写游记，有点卡，想打球了
	  为什么玩不了小恐龙 空悲切
	  突然发现自己已经高一了
	  差不多该退了说是，老年人不许打信竞(bushi) 
	  讲真的 感觉自己这几年明明听老师讲了很多，到考场上就是滚木了
	  依旧暴力代替思考，搜索充当大脑
	  但又不够暴力，就像便秘一样难受
	  最后的五十多分钟了 也不想看题了，再优化一下T1就撤了吧
12:40 只要再过20分钟就宣布胜利吧 我真的好饿啊 回去还要将近一个小时 
      其实我觉得延续痛的小鸟真挺好听的，在T3特别适用
*/