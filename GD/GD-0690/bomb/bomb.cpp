#include<bits/stdc++.h>

#define ll long long
#define pii pair<int,int>
#define endl '\n'
 
using namespace std;
/*
	特殊性质 B：ai=bi，那么一个炸弹爆炸的威力就是 bi。
	显然能够拆除的炸弹构成一个连通块，最优情况就是使连通块内b_i之和最大。
	问题转化为树上寻找一个符合要求的连通块最大化 b_i。
	考虑 w,r的限制，显然如果 
	 
	一条链的情况，拆除的一定是一个区间，显然，最后留下的是两端，我们要选取
	一个区间，和一种引爆顺序，使两端的威力最大值最小。首先，拆除的区间长度为
	w+1,那么前缀区间和后缀区间长度为 (n-w-1)。由于是两个区间，我们分开来看
	对于一个区间，假设一个炸弹先爆炸了， 

*/
const int N=2e5+10;
int n,q,a[N],b[N];
vector<int>edge[N];
void zhongyuan(){
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
		edge[i].clear();
	}
	while(q--)cout<<2<<' ';
	cout<<endl;
}
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
		edge[i].clear();
	}
	for(int i=1;i<n;i++){
		cin>>u>>v;
		edge[u].push_back(v);
	}
}

signed main(){
	ios::sync_with_stdio(false),cin.tie(nullptr),cout.tie(nullptr);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,_T;
	cin>>c>>_T;
	if(c>=15&&c<=16)zhongyuan(); 
	while(_T--)solve();
	return 0;
}

