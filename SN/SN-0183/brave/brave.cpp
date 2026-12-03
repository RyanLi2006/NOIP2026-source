//SN-0183 马歆玥 西安铁一中滨河高级中学  
#include <bits/stdc++.h>
using namespace std;
long long c,t,n,q;
long long b,yb,ym,r,sum;
bool flag;
struct muowu
{
	long long gj,pl,id;
}a[600005];
int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin >> c >> t;
	while(t--)
	{
		memset(a,0,sizeof(a));
		cin >> n >> q;
		for(int i=1;i<=n;i++)
			cin >> a[i].gj;
		for(int i=1;i<=n;i++)
		{
			cin >> a[i].pl;
			a[i].id = i;
		}
		while(q--)
		{
			sum = 0;
			flag = false;
			cin >> b >> yb >> r;
			if(yb < a[1].pl)
				ym = 0;
			else if(yb > a[n].pl)
				ym = yb+1;
			else
			{
				for(int i=1;i<=n;i++)
					if(a[i-1].pl <= yb && yb <= a[i].pl)
					{
						ym = i;
						break;
					}
			}
			long long i = ym;
			while(sum <= r)
			{
				if(i > a[n].pl)
					break;
				sum += abs(a[i].pl-yb);
				if(yb >= a[n].pl || sum > r)
					break;
				yb = a[i].pl;
				if(flag == false)
				{
					if(b >= a[i].gj && flag == false)
					{
						b += a[i].gj;
						i++;
					}
					else
					{
						flag = true;
						i = ym - 1;
					}
				}
				else if(flag == true)
					i--;
				if(i == 1)
					flag = false;
			}
			cout << b << " ";
		}
		cout << "\n";
	}
	return 0;
}
