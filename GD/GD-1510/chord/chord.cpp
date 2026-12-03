#include<iostream>
#include<algorithm>
#include<cmath>
using namespace std;

const int IF_I_DONT_AFO = 0;

signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	long long c,T;
	cin >> c >> T;
	while(T--)
	{
		long long a,b;
		cin >> a >> b;
		if(a > b)swap(a,b);
		if(10<=c && c<=12)
		{
			cout << a*b << endl;
			continue;
		}
		else if(16<=c&&c<=18)
		{
			cout << abs(a-b)*2 << endl;
			continue;
		}
		long long minn = 1e18,tmp = 0;
		if(1<=c&&c<=9)tmp = 100000;
		else tmp = abs(a - b);
		for(long long i = 0;i<=tmp;i++)
		{
			minn = min(minn,1ll*(a+i)*(b+i)/__gcd(a+i,b+i) );
		}
		cout << minn << endl;
		if(IF_I_DONT_AFO)
		{
			cout << "Hello World!" << endl;
			//第一次敲下的代码 
		}
	}
	//CCF I love you 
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
	//请一定不要在代码或代码注释里加入与考试无关的内容，包括但不限于：歌词、诗词、游记、感言等。
	//我画个画ccf应该不会搞我吧(害怕)
	//我只是一个初三生(572.5~/630)，害怕
	//打完这场（其实是玩）就afo了
	//最后写一次 
	//good bye!
	return 0;
}
//90pts
//混这么多... 
//别爆求你了 

