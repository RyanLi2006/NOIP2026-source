#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N = 5e5 + 10;

int c , t , n , m , q;
int a , b;
int at[N] , po[N] , s[N];
bool v[N];

signed main()
{
	freopen("brave.in" , "r" , stdin);
	freopen("brave.out" , "w" , stdout);
	cin>>c>>t;
	while(t--)
	{
		memset(s , 0 , sizeof(s));
		cin>>n>>q;
		for(int i = 1 ; i <= n ; i ++)
		{
			cin>>at[i];
		}
		for(int i = 1 ; i <= n ; i ++)
		{
			cin>>po[i];
		}
		/*
		s[0] = 1;
		int init = 1;
		for(int i = 1 ; i <= po[n] - po[1] ; i ++)
		{
			if(i > po[init] - po[1]) init++;
			s[i] = init;
		}
		*/
		while(q--)
		{
			memset(v , 0 , sizeof(v));
			int b , y , r;
			cin>>b>>y>>r;
			int atk = b , pos = y;
			bool dir = 1;
			int cnt = 0;
			
			for(int i = 1 ; i <= n ; i ++)
			{
				if(po[i] > pos)
				{
					cnt = i;
					break;
				}
			}
			/*
			if(pos - po[n] > 0)
			{
				cout<<atk<<" ";
			}
			else
			{
				if(pos - po[1] <= 0)
				{
					cnt = 1;
				}
				else
				{
					cnt = s[pos - po[1]];
				}
			}
			*/
			
			int nxt = cnt;
			if(cnt == 0)
			{
				cout<<atk<<" ";
				continue;
			}
			bool flag = 0;
			while(1)
			{
				if(dir == 1)
				{
					if(nxt - 1 >= 0)
					{
							if(at[nxt] > atk && at[nxt - 1] > atk)
						{
							flag = 1;
							cout<<atk<<" ";
							break;
						}
					 } 
					
				}
				else
				{
					if(at[nxt] > atk && at[nxt + 1] > atk)
					{
						cout<<atk<<" ";
						break;
					}
				}
				r -= abs(po[nxt] - pos);
				if(r < 0)
				{
					break;
				}
				pos = po[nxt];
				//cout<<nxt<<" ";
				if(atk >= at[nxt])
				{
					//cout<<atk<<" "<<nxt<<endl;
					v[nxt] = 1;
					atk += at[nxt];
					if(dir == 1)
					{
						nxt++;
						while(v[nxt])
						{
							nxt += 1;
						}
						if(nxt > n)
						{
							cout<<atk<<" ";
							flag = 1;
							break;
						}
					}
					else
					{
						nxt--;
						while(v[nxt])
						{
							nxt -= 1;
						}
						if(nxt < 1)
						{
							cout<<atk<<" ";
							flag = 1;
							break;
						}
					}
				}
				else
				{
					dir = !dir;
					if(dir == 1)
					{
						nxt++;
						while(v[nxt])
						{
							nxt += 1;
						}
						if(nxt > n)
						{
							cout<<atk<<" ";
							flag = 1;
							break;
						}
					}
					else
					{
						nxt--;
						while(v[nxt])
						{
							nxt -= 1;
						}
						if(nxt < 1)
						{
							cout<<atk<<" ";
							flag = 1;
							break;
						}
					}
				}
				
			}
			if(!flag)
			{
				cout<<atk<<" ";
			}
		}
		cout<<endl;	
	}
}
