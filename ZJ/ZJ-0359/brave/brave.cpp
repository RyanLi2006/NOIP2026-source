#include <iostream>
#include <cstdio>
//#include <string>
#define int long long
using namespace std;

struct Node
{
	int value;
	int last;
	int next;
	int coord;
};

int n, q;
int alist[800000];
int xlist[800000];
Node map[800000];

int init()
{
	for (int i = 0; i < n; i++)
	{
		map[i] = {alist[i], i - 1, i + 1, xlist[i]};
	}
	map[n - 1].next = -1;
	return 0;
}

int del(int nodenum)
{
	if (map[nodenum].next != -1)
	map[map[nodenum].next].last = map[nodenum].last;
	if (map[nodenum].last != -1)
	map[map[nodenum].last].next = map[nodenum].next;
	return 0;
}

int solve(int sa, int scoord, int time)
{
	init();
	int direct = 1;
	int nowat = -1;
	for (int i = 0; i < n; i++)
	{
		if (scoord <= xlist[i])
		{
			nowat = i; 
			time -= xlist[i] - scoord;
			break;
		}
	}
	if (time < 0)
	{
		return sa;
	}
	//cout << "Firstnowat:" << nowat << endl;
	if (nowat == -1) return sa;
	
	if (sa >= map[nowat].value)
	{
		//cout << "First Succeed!" << endl;
		sa += map[nowat].value;
		del(nowat);
	}
	else
	{
		//cout << "First fail!" << endl;
		
		direct = -1;
	}
	int lastresult = 1;
	int cnt = 0;
	while (true)
	{
//		cnt++;
//		if (cnt >= 20)
//		{
//			cout << "ERR" << endl;
//			return 0;
//		}
//		cout << "direct" << direct << endl;
//		cout << "nowat" << nowat << endl;
//		cout << "Time" << time << endl;
//		cout << "continue?" << endl;
		//string s;
		//cin >> s; 
		int nxt;
		if (direct == 1)
		{
			nxt = map[nowat].next;
		}
		else
		{
			nxt = map[nowat].last;
		}
		if (nxt == -1) break;
		if ((map[nxt].coord - map[nowat].coord) * direct <= time)
		{
			//cout << "Time consume " << (map[nxt].coord - map[nowat].coord) * direct << endl;
			time -= (map[nxt].coord - map[nowat].coord) * direct;
			nowat = nxt;
			if (sa >= map[nowat].value)
			{
				//cout << "Success!"  << " Beat" << nowat << endl;
				sa += map[nowat].value;
				del(nowat);
				lastresult = 1;
				
			}
			else
			{
				//cout << "Fail!" << " Beat" << nowat << endl;
				direct *= -1; 
				if (lastresult == -1)
				{
					return sa;
				}
				lastresult = -1;
				
			}
		}
		else
		{
			break;
		}
	}
	return sa;
}

int once()
{
	cin >> n >> q;
	for (int i = 0; i < n; i++)
	{
		cin >> alist[i];
	}
	for (int i = 0; i < n; i++)
	{
		cin >> xlist[i];
	}
	for (int i = 0; i < q; i++)
	{
		int startattack, startcoord, time;
		cin >> startattack >> startcoord >> time;
		int answer = solve(startattack, startcoord, time);
		//cout << "----------Answer" << answer << endl;
		cout << answer << " ";
	}
	
	cout << '\n';
	return 0;
}

signed main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int c, t;
	cin >> c >> t;
	while (t--)
	{
		once();
	}
	return 0;
}
/*
0 2
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
*/