#include <bits/stdc++.h>

using namespace std;

typedef long long ll;

const int N = 5e5 + 5;

int c , T;
int n , q;
ll x[N] , power[N] , mypower , myid , limt , s[N];
int id[N];
struct node
{
	int l , r , mil , mir;
}bid[N];

int main()
{
	freopen("brave.in" , "r" , stdin);
	freopen("brave.out" , "w" , stdout);
	
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	
	cin >> c >> T;
	while(T --)
	{
		cin >> n >> q;
		for(int i = 1 ; i <= n ; ++ i) cin >> power[i];
		for(int i = 1 ; i <= n ; ++ i) cin >> x[i];
		
		//处理一些分块需要的信息
		int len = sqrt(n);
		for(int i = 1 ; i <= n ; ++ i)
			id[i] = (i - 1) / len + 1;
		int cnt = 0;
		for(int i = 1 ; ; ++ i)
		{
			int l = (i - 1) * len + 1 , r = i * len;
			if(l > n) break;
			cnt = i;
			if(r > n) r = n;
			bid[i].l = l , bid[i].r = r;
		}
		for(int i = 1 ; i <= cnt ; ++ i)
		{
			int num = 0 , fl = 0;
			for(int j = bid[i].l ; j <= bid[i].r ; ++ j)
			{
				if(num < power[j])
				{
					int add = power[j] - num;
					num += add;
					fl += add;
				}
				num += power[j];
			}
			bid[i].mir = fl;
		}
		for(int i = 1;  i <= cnt ; ++ i)
		{
			int num = 0 , fr = 0;
			for(int j = bid[i].r ; j >= bid[i].l ; -- j)
			{
				if(num < power[j])
				{
					int add = power[j] - num;
					num += add;
					fr += add;
				}
				num += power[j];
			}
			bid[i].mil = fr;
		}
		for(int i = 1 ; i <= n ; ++ i) s[i] = s[i - 1] + power[i];
		
		//开始回答询问
		while(q --)
		{
			cin >> mypower >> myid >> limt;
			bool dir = 1;	//0 : ->     1 : <-
			
			//找到右边第一个走过去
			int fl = 0 , fr = 0;	//下一个打谁
			int l = 0 , r = n + 1;
			while(l < r)
			{
				int mid = l + r >> 1;
				if(x[mid] >= myid) r = mid;
				else l = mid + 1;
			}
			fr = l , fl = l - 1;
			if(fr > n || fr < 1) {cout << mypower << ' '; continue;}
			while(1)
			{
				//三种停止情况：时间到，打不过，没人打
				if(dir == 1)
				{
					if(fr > n || fr < 1) break;
					//走到块之间
					bool bk = 0;
					while(bid[id[fr]].l != fr)
					{
						//cout << "a\n";
						if(limt < x[fr] - myid) {bk = 1; break;}
						limt -= (x[fr] - myid);
						myid = x[fr];
						if(mypower >= power[fr])
						{
							mypower += power[fr];
							++ fr;
							if(fr == n + 1) {bk = 1; break;}
						}
						else
						{
							dir = 0;
							if(mypower < power[fl]) {bk = 1; break;}
							break;
						}
					}
					if(bk) break;
					if(dir == 0) continue;
					//一块一块走
					while(1)
					{
						//cout << "b\n";
						//cout << "num = " << bid[id[fr]].mir << '\n';
						//cout << "fr = " << fr << '\n';
						if(limt < x[bid[id[fr]].r] - myid) break;
						if(mypower < bid[id[fr]].mir) break;
						//ok
						limt -= (x[bid[id[fr]].r] - myid);
						myid = x[bid[id[fr]].r];
						mypower += s[bid[id[fr]].r] - s[bid[id[fr]].l- 1];
						fr = bid[id[fr]].r + 1;
						if(fr > n) break;
					}
					if(dir == 0 && mypower < fl) break;
					if(dir == 0) continue;
					if(fr > n || fr < 1) break;
					//最后部分
					bool bkk = 0;
					while(1)
					{
						//cout << "c\n";
						if(fr > n || fr < 1) break;
						if(limt < x[fr] - myid) {bkk = 1; break;}
						limt -= (x[fr] - myid);
						myid = x[fr];
						if(mypower >= power[fr])
						{
							mypower += power[fr];
							myid = x[fr];
							++ fr;
						}
						else
						{
							dir = 0;
							if(mypower < power[fl]) {bkk = 1; break;}
							break;
						}
					}
					if(bkk) break;
					if(fr > n || fr < 1)break;
				}
				else
				{
					if(fl < 1 || fl > n) break;
					//
					bool bk = 0;
					while(bid[id[fl]].r != fl)
					{
						//cout << "d\n";
						if(limt < myid - x[fl]) {bk = 1; break;}
						limt -= (myid - x[fl]);
						myid = x[fl];
						if(mypower >= power[fl])
						{
							mypower += power[fl];
							-- fl;
							if(fl <= 0) {bk = 1; break;}
						}
						else
						{
							dir = 1;
							if(mypower < power[fr]) {bk = 1; break;}
							break;
						}
					}
					if(bk) break;
					if(dir == 1) continue;
					//
					while(1)
					{
						//cout << "e\n";
						if(limt < myid - x[bid[id[fl]].l]) break;
						if(mypower < bid[id[fl]].mil) {break;}
						limt -= (myid - x[bid[id[fl]].l]);
						myid = x[bid[id[fl]].l];
						mypower += s[bid[id[fl]].r] - s[bid[id[fl]].l - 1];
						fl = bid[id[fl]].l - 1;
						if(fl < 1) break;
					}
					if(fl < 1) break;
					//
					bool bkk = 0;
					while(1)
					{
						//cout << "f\n";
						if(fl < 1) break;
						if(limt < myid - x[fl]) {bkk = 1; break;}
						limt -= (myid - x[fl]);
						myid = x[fl];
						if(mypower >= power[fl])
						{
							mypower += power[fl];
							myid = x[fl];
							-- fl;
						}
						else
						{
							dir = 1;
							if(mypower < power[fr]) {bkk = 1; break;}
							break;
						}
					}
					if(bkk) break;
					if(fl < 1 || fl > n) break;
				}
			}
			
			cout << mypower << ' ';
		}
		cout << '\n';
		for(int i = 1 ; i <= n ; ++ i) power[i] = x[i] = 0;
	}
	
	return 0;
}
