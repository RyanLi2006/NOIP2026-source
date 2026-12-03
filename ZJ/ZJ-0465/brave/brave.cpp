#include<bits/stdc++.h>
#define int long long
using namespace std;
const signed N=5e5+5;
int c,t,n,q,a[N],x[N],pos,b,y,r,to,lst2,lst1,now,qz[N],hz[N],nxt[N][2];
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		memset(a,0,sizeof(a));
		memset(x,0,sizeof(x));
		for(int i=1; i<=n; i++)cin>>a[i];
		for(int i=1; i<=n; i++)cin>>x[i];
		if(c==3||c==10||c==11||c==12)
		{
			for(int i=1; i<=n; i++)qz[i]=qz[i-1]+a[i];
			for(int i=n; i>=1; i--)hz[i]=hz[i+1]+a[i];
		}
		for(int i=1; i<=q; i++)
		{
			for(int j=0; j<=n+1; j++)
			{
				nxt[j][1]=j+1;
				nxt[j][0]=j-1;
			}
			cin>>b>>y>>r;
			to=1;
			lst2=1e17;
			lst1=1e16;
			now=1e15;
			if(c==3||c==10||c==11||c==12)
			{
				pos=lower_bound(x+1,x+n+1,y)-x;
				while(1)
				{
//				cout<<"（攻击"<<b<<" 位于"<<y<<" 时间"<<r<<" 下一只"<<pos<<" 倒数第3次被"<<lst2<<"打败 倒数第2次被"<<lst1<<" 打败 最后一次死于"<<now<<"）\n";
					if(b>=30)//全部都能打 
					{
						if(to==1)b+=hz[pos];
						else b+=qz[pos];
						cout<<b<<" ";
						break;
					}
					if(r<abs(x[pos]-y)||(pos>n&&to==1)||(pos<1&&to==0)||lst2==now)//时间紧/畅通无阻/反复横跳
					{
						cout<<b<<" ";
						break;
					}
					else
					{
						r-=abs(x[pos]-y);//消耗时间
						y=x[pos];//转移位置
						if(b>=a[pos])//打的过
						{
							b+=a[pos];
							if(to==1)
							{
								nxt[pos-1][to]=pos+1;//pos-1的怪能直接跳到pos+1
								nxt[pos+1][to^1]=pos-1;//pos+1的怪能直接跳到pos-1
							}
							else
							{
								nxt[pos+1][to]=pos-1;//pos+1的怪能直接跳到pos-1
								nxt[pos-1][to^1]=pos+1;//pos-1的怪能直接跳到pos+1
							}
							pos=nxt[pos][to];//转移至下一只怪
						}
						else//打不过
						{
							to^=1;//换方向
							lst2=lst1;//记录是否反复横跳
							lst1=now;
							now=pos;
							pos=nxt[pos][to];//转移至下一只怪
						}
					}
				}
				continue;
			}
			if(c==18||c==19)pos=1;
			else pos=lower_bound(x+1,x+n+1,y)-x;//找到遇到的第一只怪物
			while(1)
			{
//				cout<<"（攻击"<<b<<" 位于"<<y<<" 时间"<<r<<" 下一只"<<pos<<" 倒数第3次被"<<lst2<<"打败 倒数第2次被"<<lst1<<" 打败 最后一次死于"<<now<<"）\n";
				if(r<abs(x[pos]-y)||(pos>n&&to==1)||(pos<1&&to==0)||lst2==now)//时间紧/畅通无阻/反复横跳
				{
					cout<<b<<" ";
					break;
				}
				else
				{
					r-=abs(x[pos]-y);//消耗时间
					y=x[pos];//转移位置
					if(b>=a[pos])//打的过
					{
						b+=a[pos];
						if(to==1)
						{
							nxt[pos-1][to]=pos+1;//pos-1的怪能直接跳到pos+1
							nxt[pos+1][to^1]=pos-1;//pos+1的怪能直接跳到pos-1
						}
						else
						{
							nxt[pos+1][to]=pos-1;//pos+1的怪能直接跳到pos-1
							nxt[pos-1][to^1]=pos+1;//pos-1的怪能直接跳到pos+1
						}
						pos=nxt[pos][to];//转移至下一只怪
					}
					else//打不过
					{
						to^=1;//换方向
						lst2=lst1;//记录是否反复横跳
						lst1=now;
						now=pos;
						pos=nxt[pos][to];//转移至下一只怪
					}
				}
			}
		}
		cout<<"\n";
	}
	return 0;
}
/*
好大一个游戏模拟，让我无法想到正解
错误的->暴力时间复杂度：O(t*q*n(最多把n只怪全打完))
不对，题目中提到n,q的和为N,Q
所以实际的暴力时间复杂度O(QN)
预计能拿测试点1,3,4,5,6,7,8,9的分 8*4=32pts
*/
