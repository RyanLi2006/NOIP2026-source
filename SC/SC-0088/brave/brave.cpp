#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define mem(a,b) memset(a,b,sizeof(a))
#define pii pair<int,int>

inline ll read()
{
	ll x = 0,f = 1;
	char ch = getchar();
	while(ch < '0' || ch > '9')
	{
		if(ch == '-')f = -1;
		ch = getchar();
	}
	while(ch >= '0' && ch <= '9')
	{
		x = (x<<3)+(x<<1)+ch-'0';
		ch = getchar();
	}
	return x*f;
}

const int N = 5e5+15;
int n,q,tk[N],pos[N];
ll pre[N];
ll st[N][20],st2[N][20];
int lgv[N],lgs;

inline ll compute(int l,int r)
{
	lgs = lgv[r-l+1];
	return min(st[l][lgs],st[r-(1<<lgs)+1][lgs]);
}

inline ll compute2(int l,int r)
{
	lgs = lgv[r-l+1];
	return max(st2[l][lgs],st2[r-(1<<lgs)+1][lgs]);
}

inline void solve()
{
	cin>>n>>q;
	for(int i = 1;i<=n;i++)
	{
		cin>>tk[i];
		pre[i] = pre[i-1]+tk[i];
		st[i][0] = pre[i-1]-tk[i];
		st2[i][0] = pre[i]+tk[i];
	}
	for(int k = 1;k<20;k++)
	{
		for(int i = 1;i+(1<<k)-1<=n;i++)
		{
			st[i][k] = min(st[i][k-1],st[i+(1<<(k-1))][k-1]);
			st2[i][k] = max(st2[i][k-1],st2[i+(1<<(k-1))][k-1]);
		}
	}
	for(int i = 1;i<=n;i++)
	{
		cin>>pos[i];
	}
	
	ll att,tim;
	int firp;
	while(q--)
	{
		cin>>att>>firp>>tim;
		int spos = lower_bound(pos+1,pos+1+n,firp)-pos;
		ll nowl = spos,nowr = spos-1,nowt = tim,nowp = firp;
		bool typ = 1;//typ == 1 lft,otherwise rgh
		bool nowf = 1,lstf = 1;
		while(1)
		{
			lstf = nowf;
			if(typ == 1)
			{
				int l = nowr+1,r = n,mid,ans = nowr;
				while(l <= r)
				{
					mid = (l+r)>>1;
					if(compute(nowr+1,mid) >= pre[nowl-1]-att && nowt >= pos[mid]-nowp)
					{
						ans = mid;
						l = mid+1;
					}
					else
					{
						r = mid-1;
					}
				}
				nowt -= pos[ans+1]-nowp;
				nowp = pos[ans+1];
				if(ans == n)
				{
					nowr = ans;
					cout<<att+pre[nowr]-pre[nowl-1];
					break;
				}
				nowf = (ans != nowr);
				nowr = ans;
			}
			else
			{
				int l = 1,r = nowl-1,mid,ans = nowl;
//				cout<<"?? "<<pre[nowl-1]+tk[nowl-1]<<' '<<compute(nowl-1,nowl-1)<<' '<<att<<' '<<pre[nowr]<<'\n';
				while(l <= r)
				{
					mid = (l+r)>>1;
					if(compute2(mid,nowl-1) <= att+pre[nowr] && nowt >= nowp-pos[mid])
					{
						ans = mid;
						r = mid-1;
					}
					else l = mid+1;
				}
				nowt -= nowp-pos[ans-1];
				nowp = pos[ans-1];
				if(ans == 1)
				{
					nowl = ans;
					cout<<att+pre[nowr]-pre[nowl-1];
					break;
				}
				nowf = (ans != nowl);
				nowl = ans;
			}
//			cout<<nowl<<' '<<nowr<<' '<<typ<<' '<<nowf<<' '<<lstf<<endl;
			typ ^= 1;
			if(!nowf && !lstf)
			{
				if(nowl > nowr)cout<<att;
				else cout<<pre[nowr]-pre[nowl-1]+att;
				break;
			}
		}
		cout<<" \n"[q == 0];
	}
}

signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
#ifndef DEBUG
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
#else
	freopen("brave10.in","r",stdin);
	freopen("myans.out","w",stdout);
#endif
	for(int i = 1;i<=N-15;i++)lgv[i] = __lg(i);
	
	int c,T;
	cin>>c>>T;
	while(T--)solve();
	
	return 0;
}

/*
小Z每次能操作的位置显然是一段区间
离线扫描线、？
二分答案，二分吃掉右侧的位置？

对于特殊性质D，可以采用整体二分？
O(qn)是好写的；
一个位置转向，当且仅当前缀和+初始小于当前攻击力。
每2次转向，攻击力扩倍？
所以可以暴力扩展？复杂度O(qlognlogV)exp 88pts
暂时没想到单log，先写吧

0 1
6 6
30 2 1 2 1 1 
-6 -4 -2 0 2 4 
1 -1 14
1 -1 15
1 -1 16
1 -1 1000
1 -1 1000
2 -1 1000

0 1
6 1
30 2 1 2 1 1
-6 -4 -2 0 2 4
1 -1 14

大样例1200ms能行吗
*/