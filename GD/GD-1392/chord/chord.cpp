#include<bits/stdc++.h>
using namespace std;
long long a,b; 
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	long long LYY,T;
	cin>>LYY>>T;
	while(T--)
	{
		cin>>a>>b;
		if(a>b) swap(a,b);
		long long ta=a,tb=b;
		if(a==b)
		{
			cout<<a<<"\n";
			continue;
		}
		long long c=b-a;
		long long aa=a/c;
		long long ab=a-(aa*c);
		if(ab==0)
		{	
			long long ans=a*b/__gcd(a,b);
			cout<<ans<<"\n";
			continue;
		}
		a+=(c-ab);
		b+=(c-ab);
		long long ans=a*b/__gcd(a,b);
		long long ans2=1e18;
		for(int i=1;i*i<=c;i++)
		{
			if(c%i==0)
			{
				if(c/i>=ta)
				{
					ans2=min(ans2,tb+((c/i)-ta));
				}
				if(i>=ta)
				{
					ans2=min(ans2,tb+(i-ta));
				}
			}
		}
		cout<<min(ans2,ans)<<"\n";
	}
	return 0;
}
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999

0 4
1 1
1000 1
4 13
999 1000

//freopen("chord.in","r",stdin);
//freopen("chord.out","w",stdout);
最后一场了，打完就退役了，退役记已经写完了，感兴趣的可以去luogu uid 666028 的用户去看看 
*/
