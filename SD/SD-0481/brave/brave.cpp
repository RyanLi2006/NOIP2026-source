#include<iostream>
#include<cstdio>
#include<cstring>
#include<algorithm>
#include<queue>
using namespace std;
typedef long long ll;
ll read()
{
	ll sign = 1,num = 0;
	char ch = getchar();
	while(ch < '0'||ch > '9')sign = (ch == '-'?-1:1),ch = getchar();
	while(ch >= '0'&&ch <= '9')num = (num<<3)+(num<<1)+ch-'0',ch = getchar();
	return (sign > 0?num:-num);
}
const int N = 5e5+8;
int c,t,n,q,a[N],x[N],ans[N];
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c = read(),t = read();
	while(t--){
		n = read(),q = read();
		for(int i = 1;i <= n;i++)a[i] = read();
		for(int i = 1;i <= n;i++)x[i] = read();
		for(int i = 1,b,y,r;i <= q;i++){
			cin>>b>>y>>r;
			int idx = lower_bound(x+1,x+n+1,y)-x;				
			int s = idx-1,e = idx,dir = 1;
			if(idx > n){
				cout<<b<<" ";
				continue;
			}
			while(r>0)
			{
				if(dir)
				{
					if(x[e]-y <= r&&a[e] <= b)r -= x[e]-y,y = x[e],b += a[e],e++;
					else if(x[e]-y <= r&&a[e] > b)r -= x[e]-y,y = x[e],dir = 0;
					else r -= x[e]-y,y = x[e];
					if(e > n)break;
				}
				else
				{
					if(y-x[e] <= r&&a[s] <= b)r -= y-x[s],y = x[s],b += a[s],s--;
					else if(x[s]-y <= r&&a[s] > b)r -= y-x[s],y = x[s],dir = 1;
					else r -= y-x[s],y = x[s];
					if(s < 1)break;						
				}
				if(b < a[e]&&b < a[s])break;
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
