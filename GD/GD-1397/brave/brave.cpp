#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=1e6*6;
int tid,T,a[maxn],x[maxn],n,m,vis[maxn];
int find(int y){
	//cout<<y<<'\n';
	int L=1,M,R=n;
	while(L<R)
	{
		M=(L+R)/2;
		if(x[M]>=y) R=M;
		else L=M+1;
	}
	return L;
}
void solve(){
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		vis[i]=1;
	}
	for(int i=1;i<=n;i++)
		cin>>x[i];
	while(m--)
	{
		int p,y,l,r,ti,way=1;
		cin>>p>>y>>ti;
		if(y>x[n]) 
		{
			cout<<p<<' ';
			continue;
		}
		l=find(y)-1;
		r=find(y);
		//cout<<l<<"-"<<r<<" ";
		int nxt=find(y);
		int ok1=0,ok2=0;
		//cout<<m<<"-";
		for(;ti>0;)
		{
			if(ok2>=2) break;
			//cout<<"way::"<<way;
			if(way==1) 
			{
				
				if(r>=n+1) break;
				ti-=abs(y-x[r]) , y=x[r];
				if(ti<0) break;
				//cout<<r<<':';
				if(p>=a[r])
				{
					p+=a[r];
					r++;
					
					ok2=0;
				}
				else 
				{
					way=0;
					vis[r]=1;
					ok2++;
				}
			}
			else
			{
				
				if(l<=0) break;
				ti-=abs(y-x[l]) , y=x[l];
				if(ti<0) break;
				if(p>=a[l])
				{
					p+=a[l];
					l--;
					
					ok2=0;
				}
				else 
				{
					way=1;
					ok2++;
				}
			}
		}
		//cout<<m<<"-";
		cout<<p<<' ';
	}
	cout<<'\n';
	
	return;
}
signed main(){
	
	freopen("brave.in","r",stdin) , freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0) , cout.tie(0);
	
	cin>>tid>>T;
	while(T--) solve();
	
	return 0;
}
/*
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
/*
0 2
6 6
1 1 1 1 1 1
-6 -4 -2 0 2 4
1 16499763 1
1 16499763 1
1 16499763 2
1 16499763 1000
1 16499763 1000
2 16499763 1000
6 6
2 1 1 1 1 1
-6 -4 -2 0 2 4
1 3 1
1 3 1
1 3 2
1 3 1000
1 3 1000
2 3 1000

*/
