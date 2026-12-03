#include <bits/stdc++.h>
#define endl '\n'
using namespace std;
using ll =long long;
const int N=8;
bool vis[N][N][N];
ll sum;

void solved(){
	int n,p;cin>>n>>p;
	for(int i=1;i<=n;i++)cin>>a[i];
	cout<<1<<endl;
}

int main(){
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	freopen(".in","r",stdin);
	freopen(".out","w",stdout);
	int num;cin>>num; 
	int t;cin>>t;while(t--)
	solved();
	return 0;
}
/*calm ,determined nevergive up!
这怎么做？
我们可以随便选择一段区间进行覆盖
把价值改为编号
那么思考一下怎么写A，B
本质上A，B是一样的，因为没有ai的影响,不过应该还是有0的关系 
所以我们可以查看每个位置能有什么数，而一共贡献了几次？
D呢，显然D是统计不同的可达序列的总个数
不太好想，等会暴力吧 
*/
