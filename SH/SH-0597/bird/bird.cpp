#include <iostream>
#include <cmath>

using namespace std;

long long c, t, n, p, a[5005], b[5005];
long long ans, mod = 1000000007;

bool check(){
	for(int i = 1;i <= n;i++){
		if(b[i] == a[i]){
			continue;
		}
	//	cout << b[i] << "\n";
		long long cur = b[i], last = i, v[5005] = {};
		while(true){
			if(cur == last){
				v[b[cur]] = -1;
				break;
			}
			if(v[b[cur]] == -1 && v[cur] == -1){
				return 0;
			}
			if(last > cur && cur < b[cur] && last < b[cur]){
				return 0;
			}
		//	cout << last << " = " << cur << " " << b[cur] << "\n";
			if(last < cur && cur > b[cur] && last > b[cur]){
				return 0;
			}
			v[b[last]] = -1;
			last = cur;
			cur = b[cur];
		//	cout << cur << " ";
		}
	}
//	cout << "end\n";
	return 1;
}
void mj(int l){
	if(l == n + 1){
	//	cout << "mmm";
		if(check()){
			long long abab = 0;
			for(int i = 1;i <= n;i++){
				abab += b[i];
			}
			ans += ((long long)pow(p, abab) % mod);
		}
	//	cout << ans << "\n";
		return ;
	}
	for(int i = min(a[l], 1ll);i <= n;i++){
		b[l] = i;
	//	cout << "kkk" << i << " ";
		mj(1 + l);
	}
}

int main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	cin >> c >> t;
	while(t--){
		cin >> n >> p;
		for(int i = 1;i <= n;i++){
			cin >> a[i];
		}
		mj(1);
		cout << ans << "\n";
		ans = 0; 
	}
}

/*
啊啊啊
我想回家啊啊啊
有没有人知道 青鸟 其实是火影的一个op曲名
但是我们年纪考NOIP的Oler应该没有人知道这个（除我）
而且T2的 勇者 也是一首歌的曲目（葬送的芙莉莲第一季op1）
严肃怀疑这次的出题人是不是二次元 
虽然我也是二次元，但一道正解都没有想出来，我果然是区 
不过AFO起码也要明年考完CSP-S再退役
祝看到的人rp--，我的rp++ 
不用谢我 ^v^ 
*/

