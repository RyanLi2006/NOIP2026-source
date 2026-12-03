#include <cstdio>
#include <vector>
#include <cstring>
#include <algorithm>
#include <map>
#define u(t,b,c) if(!mp[w(t, b, c)])t = t == 0 ? a[1] : t, b = b == 0 ? a[2] : b, c = c == 0 ? a[3] : c, Ans = (Ans + Pow(P, t + b + c)) % Mod, mp[w(t, b, c)] = 1;
using namespace std;
typedef long long int64;
const int LL = 2e5, Mod = 1e9 + 7;//×¢ÒâÄ£Êý
int64 Ans,C,T,N,a[LL  + 5];
map<int,bool>mp;
inline int64 read()
{
	int64 k = 0, f = 1;
	char t = getchar();
	while(t < '0' || t > '9')
	{
		if(t == '-')
			f = -1;
		t = getchar();
	}
	while(t >= '0' && t <= '9')
	{
		k = k * 10ll + t - '0';
		t = getchar();
	}
	return k * f;
}
inline int w(int x,int y,int z)
{
	return 100*x+10*y+z;
}
int main()
{
	C = read(),T = read();
	while(T--)
	{
		mp.clear();
		N = read();
		for(int i=1;i<=N;i++)	
			a[i] = read();
		if(N == 1)
		{
			printf("%d\n",1);
			continue;
		}
		if(N == 2)
		{
			u(0,1,0)
			u(0,1,1)
			u(0,0,2)
			u(0,2,2)
			u(0,0,0)
		}
		if(N == 3)
		{
			u(0,0,0);
			u(0,0,3);
			u(0,2,0);
			u(0,2,2);
			u(0,2,3);
			u(0,3,3);
			u(1,0,0);
			u(1,0,3);
			u(1,2,0);
			u(1,2,1);
			u(1,2,2);
			u(1,2,3);
			u(1,3,3);
			u(2,2,0);
			u(2,2,1);
			u(2,2,2);
			u(2,2,3);
		}
		printf("%lld\n",Ans);
	}
	return 0;
}

