//SN-0183 马歆玥 西安铁一中滨河高级中学  
#include <bits/stdc++.h>
using namespace std;
long long c,t,a,b,x;
long long a1,a2,ans,cha;
int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> c >> t;
	while(t--)
	{
		cin >> a >> b;
		a1 = a,a2 = b;
		a = max(a1,a2);
		b = min(a1,a2);
		cha = a - b;
		if(a % b == 0)
			ans = a;
		else if(cha == 1)
			ans = a * b;
		else if(cha > b)
		{
			long long cha2,minn = cha;
			for(int i=2;i*i<=cha;i++)
			{
				cha2 = cha;
				if(cha2 / i < b)
					break;
				if(cha2 % i == 0)
					cha2 /= i;
				minn = min(minn,cha2);
			}
			x = minn - b;
			ans = a + x;
		}
		else if(cha < b)
		{
			if(b % cha == 0)
				x = 0;
			else
				x = cha - (b % cha);
			a += x,b += x;
			ans = a*b/cha;
		}
		cout << ans << "\n";
	}
	return 0;
}
