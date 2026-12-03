#include<bits/stdc++.h>
using namespace std;

const int MAXN = 600005; 
int c,t,n,q,curl,curr,mid,accl,accr,p;
long long a[MAXN],x[MAXN];
long long pre[MAXN],lim[MAXN];
long long b,y,r,curx;
bool dir,flag,st;

int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		for(int i=1;i<=n;i++)
		{
			cin>>x[i];
		}
		x[0] = -1e18;
		x[n+1] = 1e18;
		while(q--)
		{
			//curl,curr表示左右还没打的怪 
			cin>>b>>y>>r;
			curl = 0;
			curr = n+1;
			while(curl < curr - 1)
			{
				mid = (curl + curr) >> 1;
				if(x[mid] < y) curl = mid;
				else curr = mid;
			}
			//cout<<">>"<<curl<<" "<<curr<<endl;
			//已检查:curl和curr无误
			
			
			
			
			accl = curl;accr = curr;
			
			pre[0] = 0;
			for(int i=1;i<=n;i++)
			{
				//if(i%10000 == 0) cout<<i<<endl;
				pre[i] = pre[i-1] + a[i];
			}
			//求怪物攻击力前缀和
			
			//lim[i]表示必须走到lim[i]左边或者右边
			//才能打过当前i的怪
			
			
			p = accl;
			for(int i=accl;i>=1;i--)
			{
				//走到[i+1,p]的攻击力为pre[p] - pre[i];
				while(pre[p] - pre[i] + b < a[i] && p<=n)
				{
					p++;
				}
				//cout<<i<<":"<<pre[p] - pre[i] + b<<"<"<<a[i]<<endl;
				lim[i] = p;
			}
			
			p = accr;
			for(int i=accr;i<=n;i++)
			{
				//走到[p,i-1]的攻击力为pre[i-1] - pre[p-1];
				while(pre[i-1] - pre[p-1] + b < a[i] && p>=1)
				{
					p--;
				}
				lim[i] = p;
			}
			//for(int i=1;i<=n;i++) cout<<pre[i]<<" ";
			//cout<<endl;
			//for(int i=1;i<=n;i++) cout<<lim[i]<<" ";
			 
			//curl,curr
			dir = 1;flag = 0;st = 1;
			while(r>0)
			{
			 	if(dir == 1)
			 	{
			 		
			 		if(curr > n)
			 		{
			 			r = 0;
					}
			 		else if(lim[curr] > curl)
			 		{
			 			if(st) 
			 			{
			 				st = 0;
			 				r -= abs(y - x[curr]);
						 }
			 			else if(flag){
			 				r -= abs(x[curl] - x[curr]);
						}else{
							r -= abs(x[curr-1] - x[curr]);
						}
			 			
			 			if(r>=0)
						{
							flag = 0;
				 			curr++;
						}
					}else{
						if(flag) r = 0;
						flag = 1;
						dir = 0;
						
						if(st) 
			 			{
			 				st = 0;
			 				r -= abs(y - x[curr]);
						 }
			 			else if(flag){
			 				r -= abs(x[curl] - x[curr]);
						}else{
							r -= abs(x[curr-1] - x[curr]);
						}
					}
				}else{
					if(curl < 1)
					{
						r = 0;
					}
					else if(lim[curl] < curr)
					{
						if(flag){
			 				r -= abs(x[curl] - x[curr]);
						}else{
							r -= abs(x[curl+1] - x[curl]);
						}
						if(r>=0){
							flag = 0;
							curl--;
						}
					}else{
						if(flag) r = 0;
						flag = 1;
						dir = 1;
						if(flag){
			 				r -= abs(x[curl] - x[curr]);
						}else{
							r -= abs(x[curl+1] - x[curl]);
						}
					}
				}
			}
			
			//cout<<"l="<<curl<<",r="<<curr<<endl;
			cout<<pre[curr-1]-pre[curl]+b<<" ";
		}
		cout<<endl;
	}	
	
	
	
	return 0;
}

/*

0 1
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10




0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

*/
