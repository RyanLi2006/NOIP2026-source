#include <iostream>
#include <cstdio>
#include <cstring>
using namespace std;

const int MAXN = 5e5 + 10;
const int INF = 2e9 + 10;


//[long long]!!!!

int n,q;
int a[MAXN] = {},x[MAXN] = {};
//long long lsum[MAXN] = {},rsum[MAXN] = {};
//long long mnlsum[MAXN] = {},mnrsum[MAXN] = {};

//return idx
//l   r   key   type: 0 lst <=  1 first >=
int findx(int lr,int rr,int k,int t)//[ , ]
{
	int ans = 0;
	int l = lr,r = rr;
	while(l <= r)
	{
		int mid = (l + r) / 2;
		if(t == 0)
		{
			if(x[mid] <= k)
			{
				ans = mid;
				l = mid + 1;
			}
			else
			{
				r = mid - 1;
			}
		}
		else
		{
			if(x[mid] >= k)
			{
				ans = mid;
				r = mid - 1;
			}
			else
			{
				l = mid + 1;
			}
		}
	}
	
	return ans;
}

/*
int findlmns(int l,int r,long long k,int t)
{
	;
}


int findrmns(int l,int r,long long k,int t)
{
	;
}
*/

//>= win      < lose
void solve()
{
	int y;//a   x   time
	long long b,r;
	
	cin >> b >> y >> r;
	
	int curx = y;
	int idx = findx(0,n + 1,y,0);//the left one
	int move = 1;//1 right  0 left
	int ls = idx,rs = idx + 1;//where to start next time ------ correct? ------
	
	//cout << x[ls] << " " << x[rs] << endl;
	//cout << ls << " " << rs << endl;
	//cout << curx << " ";
	
	long long t = 0;
	while(t <= r)
	{
		if(b < x[ls] && b < x[rs])
		{
			break;
		}
		
		if(move)//move to right, use lsum;
		{
			for(int i = rs;i <= n + 1;i++)
			{
				t = t + x[i] - curx;
				if(t > r)
				{
					//cout << "-------" << endl;
					break;
				}
				idx = i;
				curx = x[i];
				//cout << idx << " ";
				if(b >= a[i])
				{
					b += a[i];
				}
				else
				{
					rs = i;
					break;
				}
			}
		}
		//cout << t << endl;
		if(!move)
		{
			for(int i = ls;i >= 0;i--)
			{
				t = t + curx - x[i];
				if(t > r)
				{
					break;
				}
				idx = i;
				curx = x[i];
				//cout << idx << " ";
				if(b >= a[i])
				{
					b += a[i];
				}
				else
				{
					ls = i;
					break;
				}
			}
		}
		//cout << t << endl;
		
		move = 1 - move;
		
		if(curx > x[n] || curx < x[1])
		{
			//cout << "--------------------" << endl;
			break;
		}
	}
	
	cout << b << " ";
	//cout << endl << "`````````````" << endl;
}

void fun()
{
	memset(a,0,sizeof(a));
	memset(x,0,sizeof(x));
	//memset(lsum,0,sizeof(lsum));
	//memset(rsum,0,sizeof(rsum));
	//memset(mnlsum,0,sizeof(mnlsum));
	//memset(mnrsum,0,sizeof(mnrsum));
	
	cin >> n >> q;
	
	for(int i = 1;i <= n;i++)
	{
		cin >> a[i];
		//lsum[i] = lsum[i - 1] + a[i];
		//mnlsum[i] = a[i] - sum[i - 1];
	}
	//for(int i = n;i >= 1;i--);
	//{
		//rsum[i] = rsum[i + 1] + a[i];
		//mnrsum[i] = a[i] - sum[i + 1];
	//}
	for(int i = 1;i <= n;i++)
	{
		cin >> x[i];
	}
	x[0] = -INF;
	x[n + 1] = INF;
	
	while(q--)
	{
		solve();
	}
	cout << endl;
	//cout << endl << "000000000000000000000000000000000000000000000000" << endl;
}

int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	int C,T;
	cin >> C >> T;
	
	//cout << INF << " " << -INF << endl<< endl;
	while(T--)
	{
		fun();
	}
	
	fclose(stdin);
	fclose(stdout);
	
	return 0;
}
