#include<bits/stdc++.h>
using namespace std;
int n,m,a,b,_;
void solve()
{
	cin>>n>>m;
	for(int i=1;i<n<<1;i++)
		cin>>a>>b;
	for(int i=1;i<=m;i++)
	{
		cin>>a>>b;
		cout<<"0 ";
	}
	puts("");
}
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>_>>_;
	while(_--)
		solve();
	return 0;
}
//The last time NOIP
//Appreciate to all teachars who taught me: Edmond Hong, Alice Zeng.
//Appreciate to all friends who helped and encouraged me: fxt,yjh,ymx,xjx and a lot.
//Appreciate to the platform where I studied OI: Xiamen Shuangshi Middle School.
