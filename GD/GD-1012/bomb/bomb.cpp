#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll read(){
	ll k=0,f=1;
	int c=getchar();
	for(;!isdigit(c);c=getchar()){if(c=='-')f=-1;}
	for(;isdigit(c);c=getchar()){k=k*10+(c&15);}
	return k*f;
}
const ll inf=4e18;
const int maxn=5100,mod=1e9+7;
int n;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ll res=1ll*1e9*8/1024/1024/32;
	printf("%lld\n",res);
}
/*
暴力 
便利所有可能的开始位置，到底后尽可能的多拆
叶子节点可以不用拆
不一定，如果叶子节点的威力远大于其他节点，那么不行 
这个肯定是dp
引爆可以是拓扑波点 
A
如果在链上，那么拆完之后肯定只剩一个或者两个连通块 
连起来的威力应该可以用前缀和求 
这个点引爆，往右走多少个，往左走多少个的威力和是什么 
空间和时间都会炸 
到底是一个连通块更优还是，两连通块更优秀
如果一个连通块比两个连通块更优秀，
如果这个连通块在左边 l  r
整个链的最右端为n  
如果这个连通块的 a[r]内所有a[i]==b[i]那么把，但是a[r]<a[n]
这时候，一个连通块是比两个连通块更优秀的
所以我A肯定解决不了
B
这个时候引爆产生的叠加效应已经没有了
我们只要尽可能的让拆的炸弹的总威力最大即可
这个也不好处理
如果要遍历所有可能的走的方案，这怎么遍历？
 
便利 

*/
