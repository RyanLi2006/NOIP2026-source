#include<bits/stdc++.h>
using namespace std;
vector<long long> enemy;
vector<long long> power;
bool failed[5000005];
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	cin >> c >> t;
	while(t--)
	{
		int n,q;
		cin >> n >> q;
		for(int i = 1;i<=n;i++)
		{
			long long a;
			cin >> a;
			power.push_back(a);
		}
		for(int i = 1;i<=n;i++)
		{
			long long a;
			cin >> a;
			enemy.push_back(a);
		}
		for(int i = 1;i<=q;i++)
		{
			long long b,y,p;
			cin >> b >> y >> p;
			vector<long long>::iterator it=upper_bound(enemy.begin(),enemy.end(),y);
			if(it==enemy.end())
			{
				cout << b << ' ';
				continue;
			}
			int l=it-enemy.begin()-1,r=l+1;
			int op=1;
			while(1)
			{
				if(op)
				{
					int sz=enemy.size();
					if(r==sz)
					{
						cout << b << ' ';
						break;
					}
					if(enemy[r]-y>p)
					{
						cout << b << ' ';
						break;
					}
					p-=enemy[r]-y;
					y=enemy[r];
					if(power[r]<=b)
					{
						b+=power[r];
						failed[r]=0;
						r++;
					}
					else
					{
						if(failed[r])
						{
							cout << b << ' ';
							break;
						}
						else
						{
							failed[r]=1;
							op=0;
						}
					}
				}
				else
				{
					if(l<0)
					{
						cout << b << ' ';
						break;
					}
					if(y-enemy[l]>p)
					{
						cout << b << ' ';
						break;
					}
					p-=y-enemy[l];
					y=enemy[l];
					if(power[l]<=b)
					{
						b+=power[l];
						failed[l]=0;
						l--;
					}
					else
					{
						if(failed[l])
						{
							cout << b << ' ';
							break;
						}
						else
						{
							failed[l]=1;
							op=1;
						}
					}
				}
			}
			failed[l]=0,failed[r]=0;
		}
		enemy.clear();
		power.clear();
		cout << '\n';
	}
	return 0;
}

