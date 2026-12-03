//++RP
#include<bits/stdc++.h>//正解应该是辗转相除法 
using namespace std;
typedef unsigned long long ull;


/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999
*/
/*
0 6
5 11
9 9
8 3
3 8
4 13
398999 1198999
*/
/*
0 4
1 1
1000 1
4 13
999 1000
*/

int C,T;
ull a,b,x,tmp;
ull solve(ull a,ull b)
{
	if(b>a)
	{
		swap(a,b);
	}
	if(a%b==0)
	{
		return a;
	}
	if(a/b>=2)
	{
		for(;;)
		{
			if(a%b==0)
			{
				return a;
			}
			a++;
			b++;
		}
	}
	else
	{
		return a*b;
	}		
}

int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);//remember to quxiaozhushi 
	ios::sync_with_stdio(0);
	cin.tie(0);
	
	
	cin>>C>>T;
	while(T--)
	{
		
		
		cin>>a>>b;
		if(b>a)
		{
			swap(a,b);
		}
		tmp=a%b;
		cout<<solve(a,b)<<"\n";
		
	}
	
	
	return 0;
} 
