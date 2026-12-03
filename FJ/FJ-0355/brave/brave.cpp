#include<bits/stdc++.h>
using namespace std;

inline int qread(){
	int x = 0, f = 1;
	char c = getchar();
	for(;!isdigit(c);c=getchar()) if(c == '-') f = -1;
	for(;isdigit(c);c=getchar()) x = x*10+c-48;
	return x*f;
}

struct Monster{
	int a, x;
	bool vis;
	
	Monster(){
		vis = false;
	}
};

struct HeroStatus{
	int b, y, r;
	void init(){
		b = qread();
		y = qread();
		r = qread();
	}
};

int n, q;
vector<Monster> ms;
vector<HeroStatus> hs;
vector<char> vis;

void init_data(){
	n = qread(); q = qread();
	ms.assign(n, {}); 
	for(auto &m: ms) m.a = qread();
	for(auto &m: ms) m.x = qread();
	sort(
		ms.begin(), ms.end(),
		[](const auto &m1, const auto &m2){
			return m1.x < m2.x;
		}
	);
	hs.assign(q, {});
	for(auto &h: hs) h.init();
	vis.assign(n, false);
}

void process(){
	init_data();
	for(const auto &h: hs){
		int atk = h.b, pos = h.y, tl = h.r;
		//printf("hero status: atk = %d, pos = %d, tl = %d\n", atk, pos, tl);
		int dire = 1;
		
		if(pos > ms[n-1].x){
			printf("%d ", atk);
			continue;
		}
		int nxt = 0;
		for(; nxt < n && ms[nxt].x < pos; nxt++);
		//printf("first nxt = %d, goto pos = %d\n", nxt, ms[nxt].x);
		
		while(1){
			// 去下一个 
			if(dire == 1){
				for(;nxt < n && vis[nxt]; nxt++);
				if(nxt == n) break;
			}
			else{
				for(;nxt >= 0 && vis[nxt]; nxt--);
				if(nxt == -1) break;
			}
			int cur = nxt;
			tl -= abs(ms[cur].x - pos);
			pos = ms[cur].x;
			vis[cur] = true; // 访问 
			if(tl < 0) break;
			if(ms[cur].a > atk){
				// 反向 
				dire = -1;
				continue;
			}
			atk += ms[cur].a; // 胜利加攻击
			//printf("new atk = %d, nxt = %d\n", atk, nxt);
		}
		printf("%d ", atk);
	}
	putchar('\n');
}


int main(){
	
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	
	int c = qread(), t = qread();
	while(t--) process();
	
	return 0;
}
