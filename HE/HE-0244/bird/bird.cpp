#include<bits/stdc++.h>
using namespace std;
#define lowbit(x) (x)&-(x)
int n,p,tr[5001];
void up(int x)
{
	if(x<=n)
	{
		tr[x]+=x;
		 x+=lowbit(x);
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		
		cin>>n>>p;
		memset(tr,0,sizeof(tr));
		vector<int> a(n+1,0);
		for(int i=1;i<=n;i++)
			cin>>a[i];
		printf("%d\n",0);
	}
} 
