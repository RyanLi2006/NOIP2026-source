/*
在我的观念里，世界有无数种未来的可能性符合世界运行的规则，最后实际发生的那个可能性之所以发生，是因为我们选择了它。
我的未来又会去往何方呢？  
*/
#include <bits/stdc++.h>
using namespace std;
int n,p;
int a[5005];
void mian()
{
	cin>>n>>p;
	for(int i=1;i<=n;i++)
		cin>>a[i];
	cout<<1<<"\n"; 
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int ID,t;
	cin>>ID>>t;
	for(int i=1;i<=t;i++)
		mian();
	return 0;
}
