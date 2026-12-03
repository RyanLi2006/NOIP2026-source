#include<bits/stdc++.h>
using namespace std;
const int mod=1000000007;
long long C,T,n,a[5005],b[5005],P,an;
bitset<1000005>u;
long long ksm(long long x,long long y)
{
	long long xx=1;
	while(y)
	{
		if(y&1)xx=xx*x%mod;
		x=x*x%mod;
		y>>=1;
	}
	return xx;
}
int ha()
{
	int x=0;
	for(int i=1;i<=n;i++)x=x*7+a[i];
	return x;
}
void hi()
{
	int x=ha();
	if(u[x])return ;
	u[x]=1;
	x=0;
	for(int i=1;i<=n;i++)x+=a[i];
	b[x]++;
	(an+=ksm(P,x))%=mod;
//	for(int i=1;i<=n;i++)cout<<a[i]<<' ';
//	cout<<'\n';
	int aa[18];
	for(int i=1;i<=n;i++)aa[i]=a[i];
	for(int i=1;i<=n;i++)
	{
		for(int j=i;j>=1;j--)
		{
			a[j]=i; 
			for(int k=i;k<=n;k++)a[k]=aa[k];
			for(int k=i;k<=n;k++)
			{
				a[k]=i;
				hi();
			}
		}
		for(int j=1;j<=n;j++)a[j]=aa[j];
	}
}
/*
1
1 1
1 1 2 1 1
1 1 2 3 5 4  3  3  2  1
1 1 2 3 7 8  13 16 18 14 13  12  11  8   6   3   1
1 1 2 3 7 10 18 28 41 53 67  76  81  79  76  71  65  60  54  47  38  28  18  10  4   1
1 1 2 3 7 10 20 34 58 89 137 188 251 311 375 420 457 476 488 485 481 463 438 408 381 351 319 280 237 189 142 98 61 33 15 5 1
*/
/*
0 1
0 0 1 1 1
0 0 0 1 2 3 2 3 2 1
0 0 0 0 1 3 6 8 10 10 10 10 10 8 6 3 1
0 0 0 0 0 1 4 10 18 28 37 44 48 52 53 55 53 52 48 44 37 28 18 10 4 1
*/
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>C>>T;
	while(T--)
	{
		u.reset();
		cin>>n>>P;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		an=0;
		hi();
		cout<<an<<'\n';
//		for(int i=0;i<=n*n;i++)cout<<b[i]<<' ';
//		cout<<'\n';
	}
	return 0;
}
/*
0 1
5 1
1 2 3 4 5

0 3
1 2
0
2 2
1 2
3 1
2 1 0

0 5
3 1
3 2 1
2 2
1 2
6 401096365
2 2 2 2 2 4
4 475542779
1 4 3 4
5 352823023
2 1 1 4 3

0 5
16 898705158
1 2 3 4 5 6 7 8 9 10 11 12 13 14 15 16
16 334165988
0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0
16 720028733
4 6 0 5 9 4 7 5 9 10 15 15 12 11 11 16
16 290137386
5 4 4 3 0 1 15 3 15 12 8 1 12 9 1 14
16 768619920
8 1 12 9 4 5 13 9 10 16 3 11 6 14 15 7

*/
