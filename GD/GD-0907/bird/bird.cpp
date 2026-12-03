#include <iostream>
#include <algorithm>
#include <cstdio>
#include <vector>
#include <set>

using namespace std;

typedef long long ll;

#define p 1000000007

inline void add(int &x,int y)
{
	x+=y;
	if(x>=p) x-=p;
}

const int S=5005;

int n,a[S],pw[S];
set<vector<int> > st;

void dfs(vector<int> a,int d)
{
	if(d>5) return;
	st.insert(a);
	for(int l=0;l<n;l++)
		for(int r=l;r<n;r++)
			for(int k=l;k<=r;k++)
			{
				vector<int> b=a;
				for(int i=l;i<=r;i++) b[i]=k+1;
				dfs(b,d+1);
			}
}

inline void slove()
{
	pw[0]=1;
	cin>>n>>pw[1];
	for(int i=1;i<=n;i++) cin>>a[i],pw[i]=1ll*pw[i-1]*pw[1]%p;
	st.clear();
	vector<int> va;
	for(int i=1;i<=n;i++) va.push_back(a[i]);
	dfs(va,1);
	int ans=0;
	for(auto t:st)
	{
		int pre=1;
		for(int x:t) pre=1ll*pre*pw[x]%p;
		add(ans,pre);
	}
	printf("%d\n",ans);
}

int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0);
	int c,t;
	cin>>c>>t;
	while(t-->0) slove();
	return 0;
}
