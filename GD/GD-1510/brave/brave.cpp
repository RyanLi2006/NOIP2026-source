#include<iostream>
#include<cstring>
#include<algorithm>
#include<cmath>
using namespace std;
const long long N = 5e5+5;
long long a[N],x[N],n;

const int DEBUG = 0;

long long Q(long long b,long long y,long long tim)
{
	long long rnxt = upper_bound(x+1,x+n+2,y) - x;
	long long lnxt = rnxt - 1,man_sb = 0;
	bool flag = 1,fllag = 0,flrag = 0,first = 1;//1 r ; 0 l
	
	if(DEBUG)cout << "new_turn,rnxt:" << rnxt;
	if(DEBUG)cout << endl;
	
	while(1)
	{
		//r
		//勇者去下一个魔物地方
		if(flag == 1)
		{
			if(first == 1)
			{
				first = 0;
				tim -= x[rnxt] - y;
			}
			else if(flrag == 0)tim -= x[rnxt] - x[rnxt - 1];
			else flrag = 0;
			if(tim < 0)
			{
				if(DEBUG)cout << "time over" << endl;
				break;
			}
			//pk
			if(a[rnxt] <= b)
				b += a[rnxt];
			else 
			{
				man_sb++;
				if(man_sb > 20)
				{
					break;
				}
				if(DEBUG)cout << "man_lose,turn:l,to:" << lnxt  << " ,time:" << tim << endl;
				flag = 0;fllag = 1;
				tim -= x[rnxt] - x[lnxt];
				if(tim < 0)break;
				continue;
			}
			rnxt++;
			man_sb = 0;
			if(DEBUG)cout << "man_win,x:" << y << " ,brave:" << b << " ,time:" << tim << " ,rnxt:" << rnxt << endl;
		}
		else
		{
			if(fllag == 0)tim -= x[lnxt+1] - x[lnxt];
			else fllag = 0;
			if(tim < 0)
			{
				if(DEBUG)cout << "time over" << endl;
				break;
			}
			if(a[lnxt] <= b)b += a[lnxt];
			else 
			{
				man_sb++;
				if(DEBUG)cout << "man_lose,turn:r,to:" << rnxt << " ,time:" << tim << endl;
				flag = 1;flrag = 1;
				tim -= x[rnxt] - x[lnxt];
				if(tim < 0)break;
				continue;
			}
			lnxt--;
			man_sb = 0;
			if(DEBUG)cout << "man_win,x:" << y << " ,brave:" << b << " ,time:" << tim << " ,lnxt:" << rnxt << endl;
		}
	}
	return b;
}

signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	long long c,T;
	cin >> c >> T;
	while(T--)
	{
		long long q;
		cin >> n >> q;
		memset(a,0,sizeof a);
		memset(x,0,sizeof x);
		for(long long i = 1;i<=n;i++)
		{
			cin >> a[i];
		}
		for(long long i = 1;i<=n;i++)
		{
			cin >> x[i];
		}
		a[0] = 1e17;
		x[0] = -1e17;
		a[n+1] = 1e17;
		x[n+1] = 1e17;
		for(long long i = 1;i<=q;i++)
		{
			long long b,y,r;
			cin >> b >> y >> r;
			cout << Q(b,y,r) << ' ';
		}
		cout << endl;
	} 
	return 0;
	//这个也别爆，求你了 
	//what can I say?
	//I afo zphakder
	/*
	IIIIIII       AAA     K   K       IIIIIII    OOO     IIIIIII
	   I         A   A    K KK           I      O   O       I
	   I         AAAAA    KK             I     O     O      I
	   I        A     A   K KK           I      O   O       I
	IIIIIII     A     A   K   K       IIIIIII    OOO     IIIIIII
	
	RRRR   PPPP     +        +
	R   R  P   P    +        +
	RRR    PPPP  +++++++  +++++++
	R  R   P        +        +
	R   R  P        +        +
	*/
}
//pts48
//1~14,else 2~3
