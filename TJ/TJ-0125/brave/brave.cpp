#include <bits/stdc++.h>
using namespace std;
int c,t,n,q;
struct dtsz {
	long long z;
	long long j;
}dt[500010];
long long b,y,r;
int cs,mq,mh;
long long d;

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin >> c >> t;
	for (int qwer = 1;qwer <= t;qwer++)
	{
		cin >> n >> q;
		for (int i = 1;i <= n;i++)
		{
			cin >>dt[i].j;
		}
		for (int i = 1;i <= n;i++)
		{
			cin >> dt[i].z;
		}
		for (int asdf = 1;asdf <= q;asdf++)  
		{
			cin >> b >> y >> r;
			cs = 0;
			mq = 0;
			mh = 0;
			d = y;
			for (int i = 1;i <= n;i++)
			{
				if (dt[i].z > y)
				{
					cs = i;
					mq = i;
					mh = i;
					break;
				} 
			}
			if (cs == 0)
			{
				cout << b << " ";
			}
			else
			{
				while(1)
				{
					while(1)    
					{
						r = r - (dt[mq].z - d);
						if (r >= 0 && b >= dt[mq].j)
						{
							d = dt[mq].z;
							b += dt[mq].j;
						}
						else
						{
							break;
						}
						if (mq < n)
						{
							mq++;
						}
						else
						{
							r = -1;
							break;
						}
					}
					while(1)   
					{
						if (mh > 1)
						{
							mh--;
						}
						else
						{
							r = -1;
							break;
						}
						r = r - (d - dt[mh].z);
						if (r >= 0 && b >= dt[mh].j)
						{
							d = dt[mh].z;
							b += dt[mh].j;
						}
						else
						{
							break;
						}
					}
					if (r <= 0)
					{
						break;
					}
				}
				cout << b << " ";
			}
		}
		cout << endl;
	}
	return 0;
}
