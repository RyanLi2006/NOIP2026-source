//SN-0107 jinshihan shidafuzhong
#include<bits/stdc++.h>
using namespace std;
const int N=5010,mo=1e9+7;
long long ans;
int c,t;
int n,a[N],q;
struct node
{
	int x,y,z;
};
unordered_set<node> s;
void solve1()//n==3
{
	s.insert({a[1],a[2],a[3]});
	s.insert({1,a[2],a[3]});
	s.insert({1,1,a[3]});
	s.insert({1,1,1});
	s.insert({a[1],2,a[3]});
	s.insert({2,2,a[3]});
	s.insert({a[1],2,2});
	s.insert({2,2,2});
	s.insert({a[1],a[2],3});
	s.insert({a[1],3,3});
	s.insert({3,3,3});
	s.insert({1,2,a[3]});
	s.insert({a[1],2,3});
	s.insert({1,a[2],3});
	s.insert({2,2,3});
	s.insert({2,3,3});
	s.insert({1,2,3});
	s.insert({1,2,2});
	s.insert({1,3,3});
	s.insert({1,1,2});
	s.insert({1,1,3});
	for(auto t=s.begin();t!=s.end();t++)
	{
		node tt=*t;
		int A=tt.x;
		int b=tt.y;
		int c=tt.z;
		int sum1=1,sum2=1,sum3=1;
		for(int i=1;i<=A;i++) sum1*=q;
		for(int i=1;i<=b;i++) sum2*=q;
		for(int i=1;i<=c;i++) sum3*=q;
		ans+=sum1+sum2+sum3;
	}
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++) 
		{
			cin>>a[i];
		}
		if(c==1)
		{
			solve1();
			cout<<ans<<"\n";
		}
	}
	return 0;
}
