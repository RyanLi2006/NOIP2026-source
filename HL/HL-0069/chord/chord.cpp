#include<bits/stdc++.h>
using namespace std;
long long c , t , a , b ;
long long i , j , dayue=0 , xiaobei=0 ;
long long ans=0;
int cmp(long long a , long long b)
{
	
	if(b==0)
	{
		return a;
	}
	else
	{
		cmp(b,a%b);
	}
	
	
	
	
	
	
	
}



int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> c >> t;
	while(t--)
	{
	
		cin >> a >> b;
		if((a-b)==1 || (b-a)==1)
		{
			cout << a*b << '\n';
		}
		else
		{
			for(i=0;i<=5010;i++)
			{
				dayue=cmp(a+i,b+i);
				xiaobei=((a+i)/dayue)*(b+i);
				if(i==0)
				{
					ans=xiaobei;
				}
				ans=min(ans,xiaobei);
				
			}
			
			cout << ans << '\n';
		}
		
		
	}
//	
	return 0;
}
