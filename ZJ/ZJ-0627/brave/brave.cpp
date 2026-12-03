#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 1e6 + 10;

int c,t,a[N],x[N],wz[N];
bool vis1[N],vis2[N];

signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin >> c >> t;
	while(t --)
	{
		int n,q;
		cin >> n >> q;
		memset(a,0,sizeof(a));
		memset(x,0,sizeof(x));
		memset(vis1,false,sizeof(vis1));
		memset(vis2,false,sizeof(vis2));
		memset(wz,0,sizeof(wz));
		for(int i = 1;i <= n;i ++)
		{
			cin >> a[i];
		}
		for(int i = 1;i <= n;i ++)
		{
			cin >> x[i];
			wz[x[i]] = a[i];
			vis1[x[i]] = true;
			vis2[x[i]] = vis1[x[i]];	
		}
		while(q --)
		{
			int b,y,r;
			cin >> b >> y >> r;
			for(int i = 1;i <= n;i ++)
			{
				vis2[x[i]] = vis1[x[i]];	
			}
			int towar = 1;
			int jlu = 0;
			while(r --)
			{
				if(towar == 1)
				{
					y ++;
				}
				else
				{
					y --;
				}
				if(vis2[y] == true)
				{
					if(b >= wz[y])
					{
						b += wz[y];
						vis2[y] = false;
						jlu = 0;
					}
					else
					{
						towar = -towar;
						jlu ++;
					}
				}
				if(jlu == 2)
				{
					break;
				}
			}
			cout << b << " ";
		}
		cout << endl;
	}
	return 0;
}
