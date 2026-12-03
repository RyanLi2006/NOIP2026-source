#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5e5 + 5;
int c, t, ans, n, q, a[N], x[N], cnt[N], Cnt[N];
signed main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin >> c >> t;
	while(t--){
		cin >> n >> q;
		for(int i = 1; i <= n; i++) cin >> a[i], cnt[i] = cnt[i - 1] + a[i];
		Cnt[n + 1] = 0;
		for(int i = n; i >= 1; i--) Cnt[i] = Cnt[i + 1] + a[i];
		for(int i = 1; i <= n; i++) cin >> x[i];
		for(int i = 1; i <= q; i++){
			int b, y, r, chao = 1, zhuan = 0, lsb;
			cin >> b >> y >> r;
			int wz = upper_bound(x + 1, x + n + 1, y) - x, L = wz - 1, R = wz;
			int j = wz;
			while(r >= 0){
				if(R == n + 1 && chao == 1) r = -1;
				if(L == 0 && chao == -1) r = -1;//到底了那就别打了 
				if(chao == 1) j = R;
				else j = L;
				r -= abs(x[j] - y);
				y = x[j];
				if(r < 0) break;
				if(b >= a[j]){
					b += a[j];
					if(chao == 1) R = j + 1;
					else L = j - 1;
					zhuan = 0;
				}else{
					zhuan++;
					chao = -chao;
					if(zhuan == 2 && b == lsb) r = -1;//两边都打不过就退 
				} 
				lsb = b;
			}
			if(i < q) cout << b << ' ';
			else cout << b;
		}
		cout << '\n';
	}
	return 0;
}
/*
感觉这题需要离线处理的概率一点也不低 
打了nq暴力，暴力得分预计36 
特殊性质C超级有用，这样意味着掉头就可以退出了 
然后什么叫fc检测巨量差异，然后我自己看半天发现毛差异没有啊
神秘全文比较然后不忽略行末空格的来了 
我想想：假设第i个前面都能打完，第i个和第i+1个之间的差距就是a[i + 1] - cnt[i] 
不行时间不太够了，先看T1正解吧有时间回来再打 
没有时间 
*/
