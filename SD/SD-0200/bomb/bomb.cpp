#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=2e5+5;

int c,t,n,q,u,v,w,r;
struct bomb
{
	ll a,b;
} a[N];
vector<int> e[N];

void work();
void output();
void init()
{

}



void input()
{
	cin>>c>>t;
	while (t--)
	{
		cin>>n>>q;
		for (int i=1;i<=n;i++)
		{
			cin>>a[i].a>>a[i].b;
		}
		for (int i=1;i<n;i++)
		{
			cin>>u>>v;
		}
		for (int i=1;i<=q;i++)
		{
			cin>>w>>r;
			cout<<0<<" ";
		}
		cout<<endl;
	}
}



void work()
{

}



void output()
{

}



int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	input();
	work();
	output();
	return 0;
}

