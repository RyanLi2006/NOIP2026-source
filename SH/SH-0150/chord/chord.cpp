#include<bits/stdc++.h>
using namespace std;

long long a,b,gap,ans;
int c,T,di,cur,top,divmax;
int p[60][2];

int gcd(int a , int b)
{
	if(a < b) return gcd(b,a);
	else if(b!=0) return gcd(b , a%b);
	else return a; 
}

long long lcm(int a , int b)
{
	return a / gcd(a , b) * b;
}

int dfs(long long d , int step)
{
	if(step > top)
	{	
		//cout<<"d="<<d<<",ans="<<ceil(a/(double)d) * ceil(b/(double)d) * d<<endl;
		if(ans > ceil(a/(double)d) * ceil(b/(double)d) * d)
		{
			ans = ceil(a/(double)d) * ceil(b/(double)d) * d;
			
		}
		return 0;
	}
	else{
		for(int i=0;i<=p[step][1];i++)
		{
			dfs(d * pow(p[step][0] , i) , step + 1);
		}
	}
	return 0;
}

int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	
	cin>>c>>T;
	while(T--)
	{
		cin>>a>>b;
		gap = abs(a - b);
		if(gap == 0) 
		{
			cout<<a<<endl;
			continue;
		}
		divmax = sqrt(gap);
		di = 2;
		cur = 0;
		top = 0;
		ans = 2e18;
		while(di <= (int)divmax)
		{
			//cout<<di<<endl;
			if(gap % di == 0)
			{
				gap/=di;
				cur++;
			}else{
				if(cur){
					top++;
					p[top][0] = di;
					p[top][1] = cur;
					cur = 0;
				}
				di++;
			}
		}
		if(gap != 1)
		{
			top++;
			p[top][0] = gap;
			p[top][1] = 1;
		}
		dfs(1 , 1);
		cout<<ans<<endl;
//		cout<<gap<<endl;
//		for(int i=1;i<=top;i++)
//		{
//			cout<<p[i][0]<<" "<<p[i][1]<<endl;
//		}
		
	}
	
	
	return 0;
 } 
 
 
 /*
 
0 1 5 11

0 1 9 9
 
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
 
 */
