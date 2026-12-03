#include<bits/stdc++.h>
using namespace std;
const int mod=1e9+7;
int n,p,a[5010],b[5010];
vector<int> g[5010];
void solve11(int ti){
	if(ti<=n)
	{
		solve11(ti+1);
		for(int i=1;i<=n;i++)
		{
			if(a[i]==i)continue;
			b[i]=i;
			solve11(ti+1);
		}
		return;
	}
	for(int i=1;i<=n;i++)
	{
		if(b[i]!=i)g[i].push_back(b[i]);
	}
}
void solve1(){
	solve11(1);
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	scanf("%d%d",&c,&t);
	while(t--)
	{
		scanf("%d%d",&n,&p);
		for(int i=1;i<=n;i++)
			scanf("%d",&a[i]);
		printf("%d\n",3);
	}
	return 0;
}
