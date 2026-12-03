// //freopen | chord6.in | brave10.in | bird10.in | bomb15.in | 'r' | 'w'
// 能不能在迷惑代码大赏里看到我的代码 
//
// 又一次来到了熟悉的地方，有点怀念了 
// 解压密码怎么是 big#Surprise@26，看题面好像也没啥特殊的啊 
// T1 居然是数论，这还真没见过 
// 看了眼特殊性质发现都是对 |a-b| 的限制（连做 T1 都要看特殊性质了吗 /ll）
// 显然 |a-b| 操作前后不变，那猜一下要把 a, b 操作成 |a-b| 的倍数
// 虽然这样应该不对，要不然特殊性质 C 不会保证 |a-b| 是质数
// 还真不对，那特殊性质 C 都这样给了猜一下要把 a, b 操作成 |a-b| 因数的倍数吧
// 8:4X T1 pretests passed，虽然不知道为什么这样做是对的 
// T2 看起来有点复杂，会是数据结构吗 
// 感觉这很像那种每次增长都超过之前的一倍，最多只会增长 log 次的题
// 还真是，从起点开始往左右大于前面前缀和的值最多只有 log 个
// 这说明每次挑战最多回头 log 次，那只要把这些关键值找到每次判断一下就行了
// rcq 好像发明过怎么以每个位置作为预处理这种东西 
// 只需要按顺序扫一遍，每次在原来的基础上在前面加上一个元素（这个元素总是关键的），判断原来关键的点是否还关键就行了
// 这个题写起来怎么这么史，我不想进省队也要写 brave 的吗
// 摆烂了一会思考了一下怎么写比较简单，好像也不是很难写 
// 9:5X T2 pretests passed，写完代码直接一遍过大样例了，2.1KB 
// 看了一半还以为 T3 是数据结构，怎么是计数题 
// 对 ai=i 打了个表也没有发现什么规律，这个怎么只有四分 
// 手推了一下 ai=i 发现充要条件应该是不存在 i<j 满足 ai>=j 且 aj<=i
// 但是这个真的能计数吗，思考了好久也不会啊，2^n 也不会啊 
// T4 的题面怎么也这么长 
// 这个特殊性质 ABC 真的能做吗，多项式做法也不太会啊
// 这么复杂就算会了也懒得写了，反正 T2 过了肯定有省一了 
// 但是为啥 T3T4 有这么多部分分却啥也不会呢，有 starmap 的感觉了
// 这难道是我的问题吗，不学 OI 太久已经退化了吗 
// 一个小时多点就过了 T1T2，看了三个多小时 T3T4 只拿 8 分这谁绷得住 
// expected: 100+100+8+0=208，我真的要交吗 
// 最后再检查一遍还是交了吧，不管了 
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
void solve() {
	ll a, b, ans = 0x3f3f3f3f3f3f3f3f; cin >> a >> b;
	if (a == b) return cout << a << '\n', void();
	ll d = abs(a - b);
	for (ll k = 1; k * k <= d; k++) {
		if (d % k) continue;
		for (ll v : {k, d / k}) {
			ll x = (a % v == 0 ? 0 : v - a % v);
			ans = min(ans, (a + x) * (b + x) / __gcd(a + x, b + x));
		}
	}
	cout << ans << '\n';
}
int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	int c, T; cin >> c >> T;
	while (T--) solve();
	return 0;
} 
