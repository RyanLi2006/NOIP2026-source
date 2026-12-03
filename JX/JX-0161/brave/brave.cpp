// Luogu uid 945494
// 36 pts
// for i in 1 2 3 4 5 6 7 8 9 10; do echo "===$i==="; cp brave$i.in brave.in; timeout 1s time -p ./brave; diff brave.out brave$i.ans; done
#include<bits/stdc++.h>
#define pii pair<int,int>
#define allof(o) (o).begin(),(o).end()
#define lowbit(x) ((x)&(-(x)))
using namespace std;

int id;

int a[500005],b[500005]; // attack, pos

int n,q;

stack<int> s[2];

void solve()
{
	cin>>n>>q;
	for(int i=1;i<=n;i++)
		cin>>a[i];
	for(int i=1;i<=n;i++)
		cin>>b[i];
	while(q--)
	{
		long long att;
		int pos;
		long long t;
		cin>>att>>pos>>t;
		int way=1;
		int p=upper_bound(b+1,b+n+1,pos)-b;
		t-=b[p]-pos;
		if(t<0)
		{
			cout<<att<<" \n"[!q];
			continue;
		}
		while(s[0].size())s[0].pop();
		while(s[1].size())s[1].pop();
		for(int i=1;i<p;i++)
			s[0].push(i);
		for(int i=n;i>=p;i--)
			s[1].push(i);
		int cnt=0;
		while(true)
		{
			if(s[way].empty())
				break;
			p=s[way].top();
			if(att>=a[p])
			{
				cnt=0;
				att+=a[p];
				s[way].pop();
				if(s[way].empty())
					break;
				t-=abs(b[s[way].top()]-b[p]);
				if(t<0)
					break;
			}
			else
			{
				cnt++;
				if(cnt>=2) // Loop
					break;
				way=1-way;
				if(s[way].empty())
					break;
				t-=abs(b[s[way].top()]-b[p]);
				if(t<0)
					break;
			}
		}
		cout<<att<<" \n"[!q];
	}
}

signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	int _;
	for(cin>>id>>_;_--;solve());
	return 0;
}