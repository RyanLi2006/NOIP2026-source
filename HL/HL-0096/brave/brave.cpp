#include <bits/stdc++.h>
using namespace std;
const int MAXN=1e5+5;
#define ll long long
int monster_zheng[MAXN],monster_fu[MAXN],a[MAXN],x[MAXN];//monster[i]:在坐标为i的位置有一只攻击力为monster[i]的怪物
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int n,q;
		cin>>n>>q;
		memset(a,0,sizeof(a));
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		while(q--)
		{
			memset(monster_zheng,0,sizeof(monster_zheng));
			memset(monster_fu,0,sizeof(monster_fu));
			for(int i=1;i<=n;i++)
			{
				if(x[i]>=0)
					monster_zheng[x[i]]=a[i];
				else
					monster_fu[abs(x[i])]=a[i];
			}
			for(int i=1;i<=n;i++)
			{
				if(x[i]>=0)
					monster_zheng[x[i]]=a[i];
				else
					monster_fu[x[i]*-1]=a[i];
			}
			int attack,s;
			ll t;
			cin>>attack>>s>>t;
			int direction=1;
			while(t>=0)
			{
				if(s>=0&&monster_zheng[s]<1)
				{
					s+=direction;
					t--;
					continue;
				}
				if(s<0&&monster_fu[s*-1]<1)
				{
					s+=direction;
					t--;
					continue;
				}
				if(s>=0)
				{
					if(attack>=monster_zheng[s]&&monster_zheng[s]!=-1)
					{
						attack+=monster_zheng[s];
						monster_zheng[s]=-1;
					}
					else if(attack<monster_zheng[s])
					{
						direction*=-1;
						s+=direction;
						t--;
					}
				}
				else
				{
					if(attack>=monster_fu[s*-1]&&monster_fu[s*-1]!=-1)
					{
						attack+=monster_fu[s*-1];
						monster_fu[s*-1]=-1;
					}
					else if(attack<monster_fu[s*-1])
					{
						direction*=-1;
						s+=direction;
						t--;
					}
				}
			}
			cout<<attack<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
