//多测要清空，记得开ll，一定要打对拍，检查文件夹名字，检查freopen 
//注意边界条件 
#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N = 5e5 + 5;
ll a[N] , x[N] , n , Q;
struct node{
	ll b , y , r;
}q[N];
ll find(ll a){
	ll l = 1 , r = n , mid = 0 , ans = n + 1;
	while(l <= r){
		mid = (l + r) >> 1;
		if(x[mid] >= a){
			ans = mid;
			r = mid - 1;
		}else{
			l = mid + 1;
		}
	}
	return ans;
}
ll find2(ll a){
	ll l = 1 , r = n , mid = 0 , ans = 0;
	while(l <= r){
		mid = (l + r) >> 1;
		if(x[mid] <= a){
			ans = mid;
			l = mid + 1;
		}else{
			r = mid - 1;
		}
	}
	return ans;	
}
void solve(){
	cin >> n >> Q;
	for(int i = 1 ; i <= n ; i ++){
		cin >> a[i];
	}
	for(int i = 1 ; i <= n ; i++){
		cin >> x[i];
	}
	for(int i = 1 ; i <= Q ; i++){
		ll b , y , r;
		cin >> b >> y >> r;
		ll R = find(y);//L和R点中与方向相反的那个地方未处理 
		//cout << R << '\n';
		ll L = R - 1;
		ll ls = R;
		ll nw = R;
		r -= x[nw] - y;
		//cout << nw << 'B' << '\n';
		int flag = 1;
		//cout << r << ' ' << nw << '\n';
		while(r >= 0 && nw >= 1 && nw <= n){
			int dif = abs(x[nw] - x[ls]);
			r -= dif;// 到达当前点 
			//cout << r << ' ' << b << '\n';
			//cout <<ls << ' ' << dif << ' '<< r << ' ' << nw << ' ' << b << ' '<< R << '\n';
			ls = nw;
			if(r >= 0 && a[nw] <= b){
				b += a[nw];
				nw += flag;
				if(flag == 1) R++;
				else L--;
			}//距离且攻击足够正常移动 
			else if(r >= 0 && a[nw] > b){//攻击不够 
				if(flag == 1){
					if(b >= a[L]){
						nw = L;//去左边 
						flag = -1;
					}else{
						break;
					}
				}
				else if(flag == -1){
					if(b >= a[R]){
						nw = R;//去右边 
						flag = 1;
					}else{
						break;
					}
				}
			}
			//cout << nw << ' ' << b << '\n'; 
		}
		cout << b << ' '; 
	}
	cout << '\n';
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int c , t;
	cin >> c >> t;
	while(t--){
		solve();
	}
	return 0;
} 
/*
0 1
6 1
12 5 1 8 3 1
-10 -6 -3 3 7 9
3 0 10000
来到T2，纯模拟的复杂度大约是qnlogn的，应该可以拿25~36分，先考虑一下特殊性质，看看会有什么启发 
没有启发，直接打暴力，如果我四道题都能拿到暴力分肯定会有2=的 
看到这种输入我特别想使用扫描线+线段树，感觉确实是一个数据结构题
不过最大的限制就是攻击力，所以需要考虑怎么预处理攻击力 
我想到有些地方因为怪物的攻击力设置，只要到达一定攻击力限制就可以一直往右走 
如果只考虑从最左边向右走的话我只需要预处理到达每个点所需要的最小攻击力和最小距离就可以了
而且这个门槛是单调不减的 
然后就转化成了一个类似于二维偏序的东西，我找到第一个攻击力要求大于我或者距离大于我的点就解决了 
15-17的12pts就是这样做了
现在再来强化一点，我让人物可以从任意地方向右走，但是如果失败直接结束
这里可以用扫描线了，我按人物起点排序，这样只需要维护单点信息增量即可
现在考虑一下是加入容易还是删除容易
似乎是加入更加的容易
那我倒序处理
每次加入的时候所有到所有点的距离肯定都是加一个定值：前一个点与这个点的距离
门槛的处理，如果后面有个点的门槛已经比这个点的值还大了，全部减去这个数的值并与这个数取max 
如果比这个点的值小的话一定要修改，改为这个点的值 
那么线段树+离散化就能很好的处理这个区间加了 
查询可以是线段树二分logn处理 
继续考虑调头该怎么处理， 
刚才的门槛一直都是能通过，但不能通过的呢？
往回走一定也有一个门槛，而且往回走一定是在我扫描线扫到的点之前；
那么扫描线一边维护增量一边维护减量即可；
现在考虑维护减量
删去一个点距离一定减小定值；
门槛好像没有什么好办法还原 
难道需要使用可持久化结构？
打完暴力先验证几个手搓数据再写下面的暴力 
0 1
5 1
1 1 1 1 1
1 2 3 4 5
1 6 100

0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/
