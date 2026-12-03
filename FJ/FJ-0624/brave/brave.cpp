#include<bits/stdc++.h>
#define ll long long
#define inf (int)(1e18)
using namespace std;
void read(ll &x){
	cin >> x;
	return;
}

ll t, n, q, pos[1000005], val[1000005], sum[1000005], addpre[1000005][20], minpre[1000005][20];

ll first_ge(ll dsa){
	return upper_bound(pos + 1, pos + n + 1, dsa) - pos; 
}
ll first_geq(ll dsa){
	return lower_bound(pos + 1, pos + n + 1, dsa) - pos; 
}
ll first_le(ll dsa){
	return first_geq(dsa) - 1;
} 
ll first_leq(ll dsa){
	return first_ge(dsa) - 1;
}

void build(){
	for(int i = 0; i <= n + 1; i++){
		addpre[i][0] = val[i] + sum[i];
		minpre[i][0] = val[i] - sum[i - 1];
	}
	for(int j = 1; j < 20; j++){
		for(int i = 0; i <= n + 1; i++){
			addpre[i][j] = max(addpre[i][j - 1], addpre[i + (1 << (j - 1))][j - 1]);
			minpre[i][j] = max(minpre[i][j - 1], minpre[i + (1 << (j - 1))][j - 1]);
		}
	}
}

bool check(ll dsa, ll now, ll nowl, ll nowr, ll dir){//区间内有没有goal 
	if(dir == 1){//[nowr, dsa]中有无满足条件的 
		ll pwp = floor(log(dsa - nowr + 1) / log(2));
		return max(minpre[nowr][pwp], minpre[dsa - (1 << pwp) + 1][pwp]) > now - sum[nowr - 1];
	}
	else{//[dsa, nowl]
		ll pwp = floor(log(nowl - dsa + 1) / log(2));
		return max(addpre[dsa][pwp], addpre[nowl - (1 << pwp) + 1][pwp]) > now + sum[nowl];
	}
}
ll query(ll l, ll r, ll now, ll dir, ll nowl, ll nowr){
//	cout << l << ' ' << r << endl;
	if(l == r){
		return l;
	}
	if(dir == 1){
		ll mid = (l + r) / 2;
		if(check(mid, now, nowl, nowr, dir)){
			return query(l, mid, now, dir, nowl, nowr);
		}
		else{
			return query(mid + 1, r, now, dir, nowl, nowr);
		}
	}
	else{
		ll mid = (l + r + 1) / 2;
		if(check(mid, now, nowl, nowr, dir)){
			return query(mid, r, now, dir, nowl, nowr);
		}
		else{
			return query(l, mid - 1, now, dir, nowl, nowr);
		}
	}
}

int main(){
	std::ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin >> t >> t;
	while(t--){
		cin >> n >> q;
		for(int i = 1; i <= n; i++){
			cin >> val[i];
			sum[i] = sum[i - 1] + val[i];
		}
		for(int i = 1; i <= n; i++){
			cin >> pos[i];
		}
		pos[0] = -inf;
		pos[n + 1] = inf;
		val[n + 1] = val[0] = inf;
		build(); 
		for(int i = 1; i <= q; i++){
			ll now, qwq, tim, dir = 1, cnt = 0;
			cin >> now >> qwq >> tim;
			ll nowl = first_le(qwq), nowr = first_ge(qwq);
			while(1){
//				cout << qwq << endl;
//				cout << "["<<nowl<<","<<nowr<<"]:"<<now<< ";"<<tim<<endl; 
				ll goal;
				if(dir == 1){
					goal = query(nowr, n + 1, now, dir, nowl, nowr);
				}
				else{
					goal = query(0, nowl, now, dir, nowl, nowr);
				}
//				cout << "!" << goal << endl;
				
				
				if(abs(pos[goal] - qwq) > tim){//时间耗尽 
					ll lpos, rpos;
					if(dir == 1){
						lpos = nowr;
						rpos = first_leq(qwq + tim);
					} 
					else{
						lpos = first_geq(qwq - tim);
						rpos = nowl;
					}
					now += max(0ll, sum[rpos] - sum[lpos - 1]);
//					cout << "Out of time" << endl;
					break;
				} 
				
				if(nowl == min(nowl, goal) && nowr == max(nowr, goal)){
					cnt++;
				}
				else{
					cnt = 0;
				}
				if(cnt > 3){//循环 
//				cout << "Repeat" << endl;
					break;
				}
				
				//正常
				
					ll lpos, rpos;
					if(dir == 1){
						lpos = nowr;
						rpos = goal - 1;
					}
					else{
						lpos = goal + 1;
						rpos = nowl;
					}
					now += sum[rpos] - sum[lpos - 1];
					
				
					
				nowl = min(nowl, goal);
				nowr = max(nowr, goal);
					
				dir = -dir;
				tim -= abs(pos[goal] - qwq);
				qwq = pos[goal]; 
				if(goal == 0 || goal == n + 1){
//					cout << "Out of bound" << endl;
					break;
				}
			}
//			cout << now << endl;
			cout << now;
			if(i != q){
				cout << " ";
			} 
		}
		cout << endl;
	}
	return (0 - 0);
}
//9:05 疑似想出了一种非常诡异的做法。我们考虑每两次转头要么无限循环到结束 要么攻击力至少翻倍 要么奔向数轴无穷远处 因此有效转头数是O(log V)的
//     然后我们就需要判断在哪里转头 我们开两个st表二分一下即可
//     但是有一万个corner 这也太神秘 先写吧。 
//9:19 坏了，有点累。魔爪不是很有用。 
//9:23 维护的部分好像是假的。哎哎咋办呢？？哦哦好像是对的？？我需要一些脑子。或许我应该先看眼其他题。 
//9:28 怎么感觉其他题更诡异呢，回来了。话说手好酸啊 
//9:42 心跳有点不舒服。
//9:51 好诡异的题啊。。先去写别的 不然recall到migrate了 
//9:59 怎么其他题都不会写暴力啊，那咋办，，， 还是继续冲吧 魔爪不好喝 比起写代码还是更享受思考的过程啊呜 等下做个输出大样例吧 
//10:12 魔爪喝完了。 
//10:11 终于写完主函数了 准备开始写维护的部分 
//11:12 样例1只错了一个询问 感觉很有概率调出来啊！但是全身发麻了。好难受。
//11:37 样例1过了但是样例2炸了。
//11:44 知道哪里挂了。先去上厕所。 
//11:51 不是怎么又挂了？？ 
//12:20 赢了！/hec 不过常数好像有点大啊,O(log^2)不知道能不能过？brave 10 跑了 53s ，吃吃饭机子应该会快一点 
//12:25 等下优化一下判循环吧 感觉常数有点神秘 
//12:27 优化结束 现在40s 不知道能不能过去啊/kel 这个机子好像比较差 fc都跑的很慢 感觉也不是能过吧？？？应该至少有88分吧，球球了/ll
//12:47 坏了考试怎么是一点结束啊  我还不会任何暴力咋办 
//12:55 坏了坏了 我怎么要100+88+0+0了 这也太不好了吧 感觉这个题非常小于sale约等于subway啊 是不是一等都没有了好慌好慌好慌  
/*
1 1
6 1
1 1 8 2 1 1
-6 -4 -2 0 2 4
3 -3 3
*/ 
