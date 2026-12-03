#include<cstdio>
#include<algorithm>
#include<vector>
#include<cmath> 
using namespace std;
struct Node
{
	int index;
	long long attack;
	bool death = false;
	bool operator<(Node a)
	{
		return index < a.index;
	}
};

int n;
vector<Node> list;

int search(int index)
{
	int l = 0,r = n+1;
	while(l < r)
	{
		int mid = (l+r)/2;
		if(list[mid].index > index)
			r = mid;
		if(list[mid].index < index)
			l = mid+1;
	}
	return r;
}

int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	int c,t;
	scanf("%d%d",&c,&t);
	while(t--)
	{
		int q;
		scanf("%d%d",&n,&q);
		list.clear();
		list.resize(n+2);
		for(int i = 1;i <= n;++i)
			scanf("%lld",&(list[i].attack));
		for(int i = 1;i <= n;++i)
			scanf("%d",&(list[i].index));
		list[0].index = -1e9-1;
		list[n+1].index = 1e9+1;
		list[0].attack = list[n+1].attack = 1e18;
		while(q--)
		{
			for(int i = 1;i <= n;++i)
			{
				list[i].death = 0;
			}
			int op = 1;
			long long attack,time;
			int index;
			scanf("%lld%d%lld",&attack,&index,&time);
			int i = search(index);
			int cnt = 0;
			while(time >= 0)
			{
				if(i <= 0 || i > n)
					break;
				time -= abs(index-list[i].index);
				index = list[i].index;
				if(time < 0)
					break;
				if(attack >= list[i].attack)
				{
					cnt = 0;
					list[i].death = 1;
					attack += list[i].attack;
					while(list[i].death)i += op;
				}
				else
				{
					++cnt;
					op = -op;
					i += op;
					while(list[i].death)i += op;
				}
				if(cnt >= 2)break;
			}
			printf("%d ",attack);
		}printf("\n");
	}
}
