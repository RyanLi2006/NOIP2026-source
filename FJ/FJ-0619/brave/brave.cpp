#include <bits/stdc++.h>
#define int long long
using namespace std;

const int MINX=-1000000001;
const int MAXX=1e16;

struct monster
{
	int x;
	int atk;
};

int c,t;
int n,q;
monster m[500005];
vector<pair<int,int>> s;//{初始的最低攻击力,可击杀怪兽的总攻击力}
int sum[500005];//怪兽攻击力的前缀和 

int biggest_min(int val)//最后一个小于自身的数字 
{
	int mid,l=0,r=n+1;
	while(l<=r)
	{
		mid=(l+r)/2;
		if(m[mid].x<val)l=mid+1;
		else r=mid-1;
	}
	return l-1;
}

int biggest_min_both1(int val)//最后一个小于或等于自身的数字（atk约束） 
{
	int mid,l=0,r=s.size()-1;
	while(l<=r)
	{
		mid=(l+r)/2;
		if(s[mid].first<=val)l=mid+1;
		else r=mid-1;
	}
	return l-1;
}

int biggest_min_both2(int val)//最后一个小于或等于自身的数字（r约束，表示最远可以到达的怪兽位置） 
{
	int mid,l=0,r=n+1;
	while(l<=r)
	{
		mid=(l+r)/2;
		if(m[mid].x<=val)l=mid+1;
		else r=mid-1;
	}
	return l-1;
}

signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin >> c >> t;
	if(c>=15 && c<=17)
	{
		for(;t>0;t--)
		{
			cin >> n >> q;
			for(int i=1;i<=n;i++)
			{
				cin >> m[i].atk;
				sum[i]=sum[i-1]+m[i].atk;
			}
			for(int i=1;i<=n;i++)cin >> m[i].x;
			m[0].x=MINX;
			m[n+1].x=MAXX;
			
			int now_atk=0,start_atk=0,sum_atk=0;
			for(int i=1;i<=n;i++)
			{
				if(m[i].atk>now_atk)
				{
					start_atk+=m[i].atk-now_atk;//打不过，就补差值 
					now_atk=m[i].atk;
				}
				sum_atk+=m[i].atk;//击杀本怪兽
				now_atk+=m[i].atk;
				if(s.size()!=0 && s[s.size()-1].first==start_atk)s.resize(s.size()-1);//如果顶部有相同最低攻击力的值，代替掉，sum_atk会更大 
				s.push_back({start_atk,sum_atk});
			} 
			
			for(int i=0;i<q;i++)
			{
				int b,y,r;//攻击力，坐标，时长
				cin >> b >> y >> r;
				int ans=6e18;
				if(biggest_min_both1(b)==-1)ans=min(ans,b);//攻击力约束
				else ans=min(ans,b+s[biggest_min_both1(b)].second);
				//if(biggest_min_both2(y+r)==-1)ans=min(ans,b);
				ans=min(ans,b+sum[biggest_min_both2(y+r)]);//时间约束
				cout << ans << " ";
			}
			cout << '\n';
		}
	}
	else
	{
		for(;t>0;t--)
		{
			cin >> n >> q;
			for(int i=1;i<=n;i++)cin >> m[i].atk;
			for(int i=1;i<=n;i++)cin >> m[i].x;
			m[0].x=MINX;
			m[n+1].x=MAXX; 
			for(int i=0;i<q;i++)
			{
				int b,y,r;//攻击力，坐标，时长
				int left,right;//在左方与右方的最近怪兽
				int fail_num=0;//左右两只怪兽的失败次数，=2表示两次都失败 
				bool turn=true;//方向，true为正，false为反 
				cin >> b >> y >> r;
				left=biggest_min(y);
				right=left+1;
				while(true)
				{
					if(turn && right==n+1)break;//面前没有怪兽
					if((!turn) && left==0)break;//面前没有怪兽
					
				    if(turn)
				    {
				    	r-=m[right].x-y;
				    	y=m[right].x;//到达怪兽坐标 
				    	if(r<0)break;//没有时间
						
						if(b>=m[right].atk)
						{
							b+=m[right].atk;
							right++;
							fail_num=0; 
						}
						else
						{
							turn=(!turn);//打不过转向 
							fail_num++;
						}
					}
					else
					{
						r-=y-m[left].x;
				    	y=m[left].x;//到达怪兽坐标 
				    	if(r<0)break;//没有时间
						
						if(b>=m[left].atk)
						{
							b+=m[left].atk;
							left--; 
							fail_num=0;
						}
						else
						{
							turn=(!turn);//打不过转向 
							fail_num++; 
						}
					}
					
					if(fail_num==2)break;//两只都打不过，就无限循环 
				}
				cout << b << " ";
			}
			cout << '\n';
		}
	}
}
