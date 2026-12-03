#include<bits/stdc++.h>
using namespace std;

typedef long long LL;
typedef pair<int, int> PII;
const int RP = 0x7fffffff;
const int N = 2e5 + 10, M = 2 * N ；
int h[N], e[M], ne[M], idx; 
int n, q;
int a[N], b[N];
int dep[N];

void add(int a, int b)
{
	e[idx] = b, ne[idx] = h[a]; h[a] = idx ++;
}
void dfs(int u, int father)
{
	for(int i = h[u]; ~i; i = ne[i])
	{
		int j = e[i];
		if(j == father) continue;
		dep[j] = dep[u] + w[i];
		dfs(j, u);
	}
}
int main()
{
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int c, t;
	cin >> c >> t;
	while(t --)
	{
		memset(h, -1, sizeof h);
		cin >> n >> q;
		for(int i = 1; i <= n; i ++) cin >> a[i] >> b[i];
		for(int i = 1; i < n; i ++)
		{
			int u, v;
			cin >> u >> v;
			add(u, v), add(v, u);
		 } 
		
	}
	
	return 0;
}

/*

我真没招了。
预估100+44+0+0，大抵是没有6勾了。
打了那么久的OI连个六勾都没拿到吗。
每次都挂分挂到6勾下一点，我大抵是太菜了吧。
也是只能退役了。
我的青春仅此最后四题。
再见OI。 

ps:big#Surprise@26？还真是个大惊喜啊。 

第一次相遇
不习惯相遇
抗拒

躲在角落听
一次次的听
规矩 

我的梦想像支舞曲
盘旋着离我而去 
你伸出了翅膀 把它
挽回心上

晚风吹拂的雨后
彩虹也变温柔
小路的青苔
垄上有我在
音符里藏着爱

我像只海鸥奔向你
像河流奔向了大海
请听我唱吧
眼睛里闪烁着天籁

像树木连成了林海
像山峰绵延成山脉
你带我飞翔
远行后
再带我回来 

——hyh《回来》

希望能上ZJ迷惑行为大赏 
 
*/ 
