#include <bits/stdc++.h>
using namespace std;
#define int long long
int n,q,b,y,r;
bool fwd=1;//0×ó1ÓÒ 
int a[500005],x[500005];
stack<int>st[2];//´æÏÂ±ê 
void solve1()
{
	cin >> n >> q;
	for(int i=1;i<=n;i++)cin >> a[i];
	for(int i=1;i<=n;i++)cin >> x[i];
	while(q--)
	{
		cin >> b >> y >> r;
		int mid=lower_bound(x+1,x+n+1,y)-x-1;
		while(!st[0].empty())st[0].pop();
		while(!st[1].empty())st[1].pop();
		for(int i=1;i<=mid;i++)
		{
			st[0].push(i);
			//cout << i <<"#"<< endl;
		}
		for(int i=n;i>=mid+1;i--)
		{
			st[1].push(i);
			//cout << i <<"&"<< endl;
		}
		fwd=1;
		int use_time=0,failed=0;
		while(!st[fwd].empty())
		{
			use_time+=abs(y-x[st[fwd].top()]);
			y=x[st[fwd].top()];
			if(use_time>r)break;
			if(b>=a[st[fwd].top()])
			{
				b+=a[st[fwd].top()];
				failed=0;
				st[fwd].pop();
			}
			else
			{
				failed++;
				fwd^=1;
			}
			if(failed>=2)break;
			//cout << y << "test"<<endl;
		}
		cout << b <<" ";
	}
	cout << endl;
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int c,t;
	cin >> c >> t;
	while(t--)
	{
		if(c<=25)
		{
			solve1();
			continue;
		}
		
	}
	return 0;
}
