#include <bits/stdc++.h>
#define int long long
using namespace std;

int c,t,a,b,minn;
int ch_(int x,int y)
{
	return (x * y) / __gcd(x,y);
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t -- )
	{
		cin>>a>>b;
		if(a > b) swap(a,b);
		if(b % a == 0) cout<<b<<endl;
		else if(abs(a - b) == 1) 
		{
			cout<<a * b<<endl; 
		}
		else if(a <= 1000 && b <= 1000)
		{
			minn = 0x3f3f3f3f;
			for(int i=0;i<=1000;i++)
			{
				int tmp = ch_(a + i,b + i);
				if(tmp < minn)
				{
					minn = tmp;
				}
			}
			cout<<minn<<endl;
		}
		else if(abs(a - b) >= 1e6)
		{
			minn = -1;
			int mi = abs(a - b),lim_ = ch_(a,b);
			int ma = a % mi,mb = b % mi;
			int s_ab = ma + mb; 
			for(int i=0;;i+=mi)
			{
				if(i/ mi > 1e6) break;
				int det = s_ab * s_ab + 4 * (i - ma * mb);
				if(det > 0 && sqrt(det) * sqrt(det) == det) 
				{
					int tmpp = sqrt(det);
					if((tmpp - ma - mb) % 2 == 0 && (tmpp - ma - mb) > 0)
					{
						int res = (tmpp - ma - mb) / 2;
						if(minn == -1) minn = ch_(res + a,res + b);
						else minn = min(minn,ch_(res + a,res + b));
					}
				}
			}
			cout<<minn<<endl;
		}
		else 
		{
			minn = -1;
			int mi = abs(a - b);
			int ma = a % mi,mb = b % mi;
			for(int i=0;i<=1e6;i++)
			{
				if(((a + i) * (b + i)) % mi == 0) 
				{
					if(minn == -1) minn = ch_(i + a,i + b);
					else minn = min(minn,ch_(i + a,i + b));
				}
			}
			cout<<minn<<endl;
		}
	}
}