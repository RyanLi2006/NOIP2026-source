#include<bits/stdc++.h>
#define int long long 
#define endl "\n"
#define X first 
#define Y second 
using namespace std;
int C,T,n,q;
pair<int,int> p[110]; //每支魔兽的位置 攻击力 
unordered_map<int,int> mp;// 位置 -》 有没有   
void init () 
{
	mp.clear();
	for (int i=1;i<=n;i++) mp[p[i].X]=p[i].Y;
}
int solve (int pw,int pos,int len) // 攻击力 坐标 时长  
{
	bool dir=1; //0 左侧 1 右侧  
	while (len>=0) // 小心越界  
	{
		if (mp.count(pos)) //打起来了  
		{
			if (pw>=mp[pos])  
			{
				pw+=mp[pos];
				mp.erase(pos);
			}
			else  dir=!dir;
		}
		if (dir) pos++;
		else pos--;
		len--;
	}
	return pw;
}
void input () 
{
	cin>>n>>q;
	for (int i=1;i<=n;i++) cin>>p[i]. Y;
	for (int i=1;i<=n;i++) cin>>p[i]. X;
	while (q--) 
	{
		init(); 
		int x,y,z;
		cin>>x>>y>>z;
		cout<<solve(x,y,z)<<" ";	
	} 
	cout<<endl;
}
signed main () 
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout); 
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>C>>T;
	while (T--) 
	{
		input();
	}
	return 0;
} 

