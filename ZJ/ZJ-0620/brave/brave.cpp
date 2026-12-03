#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

const int MAXN = 500005;

int c,t,n,q;

ll atk[MAXN],pos[MAXN],invpos[MAXN];

ll b,y,r;

int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);	
	cin>>c>>t;
	
	bool spc = (15 <= c && c <= 17);
	
	while(t--)
	{
		unordered_map<ll,bool> orig;
		cin>>n>>q;
		for(int i = 1;i <= n;i++)
			cin>>atk[i];
		for(int i = 1;i <= n;i++)
		{
			ll tmp;
			cin>>tmp;
			pos[i] = tmp;
			invpos[tmp] = i;
			orig[tmp] = true;
		}
		while(q--)
		{
			cin>>b>>y>>r;
			unordered_map<ll,bool> alive = orig;
			int dir = 1;
			int tmp = 0;
			int fi = lower_bound(pos + 1,pos + 1 + n,y) - pos;
			if(fi > n || r < pos[fi] - y)
			{
				cout<<b<<" ";
				continue;
			}
			r -= (pos[fi] - y);
			ll curpos = pos[fi];
			int curidx = invpos[pos[fi]];
			while(r >= 0)
			{
				if(alive[curpos])
				{
					if(b >= atk[curidx])
					{
						b += atk[curidx];
						alive[curpos] = false;
						tmp = 0;
					}
					else
					{
						dir *= (-1);
						tmp += 1;
						if(spc)
						{
							cout<<b<<" ";
							break;
						}
					}
				}
				if(dir == 1)
				{
					int ne = curidx + 1;
					if(ne > n || r < pos[ne] - curpos)
					{
						cout<<b<<" ";
						break;
					}
					r -= (pos[ne] - curpos);
					curpos = pos[ne];
					curidx = invpos[curpos];
				}
				else
				{
					int ne = curidx - 1;
					if(ne < 1 || r < curpos - pos[ne])
					{
						cout<<b<<" ";
						break;
					}
					r -= (curpos - pos[ne]);
					curpos = pos[ne];
					curidx = invpos[curpos];
				}
				if(tmp == 2)
				{
					cout<<b<<" ";
					break;
				}
			}
		}
		cout<<"\n";
	}
	
	fclose(stdin);
	fclose(stdout);
	
	return 0;
}