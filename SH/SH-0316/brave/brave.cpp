#include <bits/stdc++.h>
using namespace std;
const int N=5e5+5;
int c,t,n,q,X[N],Y;
long long A[N],B,R;
bool flag_b=false;
struct node{
	int x;
	long long atk;
};
vector<node> m_l,m_r;
bool cmp_l(node a,node b)
{
	return a.x>b.x;
}
bool cmp_r(node a,node b)
{
	return a.x<b.x;
}

int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	if((c>=10&&c<=12)||c==3)  flag_b=true;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;++i)  cin>>A[i];
		for(int i=1;i<=n;++i)  cin>>X[i];
		for(int k=1;k<=q;++k)
		{
			cin>>B>>Y>>R;
			//小数据思路 
			m_l.clear();
			m_r.clear();
			int pt=1;//1==right; -1==left
			for(int i=1;i<=n;++i)
			{
				if(X[i]<Y) m_l.push_back({X[i],A[i]});
				else  m_r.push_back({X[i],A[i]});
			}
			sort(m_l.begin(),m_l.end(),cmp_l);
			sort(m_r.begin(),m_r.end(),cmp_r);
			int lp=0,rp=0,cnt_t=0;
			while(R>0)
			{
				if(cnt_t==2)  break;//连续两次转向但不杀怪==结束 
				if(pt==1)
				{
					if(rp==m_r.size())  break;//该方向没有魔物,结束
					if(R-1ll*(m_r[rp].x-Y)<0)  break;//时间不够,结束
					R-=1ll*(m_r[rp].x-Y);
					Y=m_r[rp].x;
					if(B>=m_r[rp].atk)
					{
						B+=m_r[rp].atk;//victory
						rp++;//删除魔物 
						cnt_t=0;
					}
					else  
					{
						pt*=-1;//turn
						cnt_t++;
					}
				}
				else
				{
					if(lp==m_l.size())  break;
					if(R-1ll*(Y-m_l[lp].x)<0)  break;
					R-=1ll*(Y-m_l[lp].x);
					Y=m_l[lp].x;
					if(B>=m_l[lp].atk)
					{
						B+=m_l[lp].atk;//victory
						lp++;//删除魔物 
						cnt_t=0;
					}
					else  
					{
						pt*=-1;//turn
						cnt_t++;
					}
				}
			}
			cout<<B;
			if(k<q)  cout<<' ';
		}
		cout<<'\n';
	}
	return 0;
}

