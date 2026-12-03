//SN-0082 韩乾宇 宝鸡中学 

#include<bits/stdc++.h>
using namespace std;

struct Node {
	long long str;
	int pos;
	
};

bool cmp(Node x,Node y) {
	return x.pos < y.pos;
}

int c,T;

int n,q;

Node a[500010];
int tmp_pos[500010];

bool vis[500010];
long long b,y,t;

//连跪判定
int cnt; 

int go_nxt(bool dir) {//输入方向，已知目前下标y，
	//返回下一个下标，同时自扣r 
	int nxt_pos = y;
	if(dir) {//正方向 
		nxt_pos++;
		//如果走到无人区了，那就流放
		if(nxt_pos > n) {
			t = -1;
			return nxt_pos;
		}
		//没走到无人区，计算t减少量
		t -= a[nxt_pos].pos - a[nxt_pos - 1].pos; 
		
	}
	else {//负方向 
		nxt_pos--;
		if(nxt_pos <= 0) {//无人区 
			t = -1;
			return nxt_pos;
		}
		t -= a[nxt_pos + 1].pos - a[nxt_pos].pos;
	}
	return nxt_pos;
}

bool judge(int u,bool dir) {//跟下表为u的怪物度长絜大，返回新的dir值 
//	cout<<"接敌！";
	if(vis[u]) //干掉过 
		return dir;//啥都不变
//	cout<<"不是虚惊一场！！！"<<endl;
	if(b >= a[u].str) {//打赢了 
//		cout<<"打赢了~"<<endl;
		cnt = 0;
		b += a[u].str;
		vis[u] = 1;
		return dir;
	}
	else {//没打过 
//		cout<<"太菜了没打过！@！@！"<<endl;
		cnt++;
		return !dir;
	}
}

int main() {
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	cin>>c>>T;
	a[0].pos = -1e9 - 7;
	while(T--) {
		cin>>n>>q;
		for(int i = 1;i<=n;i++) 
			cin>>a[i].str;
		for(int i = 1;i<=n;i++)
			cin>>a[i].pos;
		//给pos排个序
		sort(a + 1,a + n + 1,cmp);
		//刻画一下临时pos
		for(int i = 1;i<=n;i++)
			tmp_pos[i] = a[i].pos ;
		
		for(int i = 1;i<=q;i++) {
//			cout<<"\n\n\n\n\n"<<"第"<<i<<"次试炼..."<<endl<<endl;
			bool dir = 1;//1为向右，2为向左
			 
			cin>>b>>y>>t;//攻击力，坐标，时长
//			cout<<"当前试炼：攻击力"<<b<<"，初始坐标："<<y<<"，时长："<<t;
			//第一次移动，到达整点
			int tmp = upper_bound(tmp_pos + 1,tmp_pos + n + 1,y) - tmp_pos;
//			cout<<"找到下一个整店"<<tmp<<"！该整点上一点坐标为："<<a[tmp-1].pos<<"，该点坐标为"<<a[tmp].pos<<endl;
			//当然，如果流放了，直接结束：
			if(tmp > n) {
				cout<<b<<" ";
				continue;
			}
			
			
			t -= a[tmp].pos - y;//祝：不是整点时，y是具体坐标；是整点时，y是第y个怪物所在的下标，具体坐标：pos[y] 
			//呃呃，如果走不到，也直接结束 
			if(t < 0) {
				cout<<b<<" ";
				continue;
			}
			//进攻判定
			dir = judge(tmp,dir);
			y = tmp;
			//现在在整点了，可以while循环处理了
			while(t >= 0) {
//				cout<<"成功进入循环！当前剩余时间："<<t<<"，方向为"<<dir<<"，从点"<<y<<"走向";
				//向下个地方走去，并且记录下标 
				y = go_nxt(dir);
//				cout<<y<<endl;
				if(t < 0)//防止半路坠机没注意 
					break;
				dir = judge(y,dir);
				//如果连跪，死循环，直接打断
				if(cnt >= 2)
					break; 
			} 
			cout<<b<<" ";
			//把来过的痕迹，即vis清空 
			memset(vis,0,sizeof(vis));
		}
		cout<<'\n';
	}
	
	return 0;
}
