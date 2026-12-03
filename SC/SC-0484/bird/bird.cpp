#include <bits/stdc++.h>
using namespace std;
const int N = 5e3 + 5,M = 1e9 + 7;

//main
set < pair <int,int> > st;
set < pair < int, pair <int,int> > > st2;
int f[N],tf[N];
int n;
long long pw(long long x,long long n)
{
	long long s = 1;
	for(long long i = 1;i<=n;i <<= 1,x = x*x%M)	if(n & i)	s = s*x%M;
	return s;
}
//

int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
	int tid,t;
	cin >> tid >> t;
	while(t--)
	{
		long long p;
		cin >> n >> p;
		for(int i = 1;i<=n;i++)	cin >> f[i];
		if(n == 1)	cout << p+(!f[1]) <<"\n";
		else if(n == 2)
		{
			st.insert({f[1],f[2]});
			st.insert({1,f[2]});
			st.insert({f[1],2});
			st.insert({1,1});
			st.insert({2,2});
			st.insert({1,2});
			long long s = 0;
			for(pair <int,int> x:st)	s = (s+pw(p,x.first+x.second));
			cout << s <<"\n";
		}
		else if(n == 3)
		{
			st2.insert({f[1],{f[2],f[3]}});
			st2.insert({1,{f[2],f[3]}});
			st2.insert({f[1],{2,f[3]}});
			st2.insert({f[1],{f[2],3}});
			st2.insert({1,{1,f[3]}});
			st2.insert({2,{2,f[3]}});
			st2.insert({f[1],{2,2}});
			st2.insert({f[1],{3,3}});
			st2.insert({1,{2,f[3]}});
			st2.insert({1,{f[2],3}});
			st2.insert({f[1],{2,3}});
			st2.insert({1,{1,1}});
			st2.insert({2,{2,2}});
			st2.insert({3,{3,3}});
			st2.insert({1,{1,1}});
			st2.insert({1,{1,2}});
			st2.insert({1,{1,3}});
			st2.insert({1,{2,1}});
			st2.insert({1,{2,2}});
			st2.insert({1,{2,3}});
			st2.insert({1,{3,3}});
			st2.insert({2,{2,1}});
			st2.insert({2,{2,3}});
			st2.insert({2,{3,3}});
			st2.insert({3,{2,2}});
			st2.insert({3,{2,3}});
			long long s = 0;
			for(pair <int,pair <int,int> > x:st2)	s = (s+pw(p,x.first+x.second.first+x.second.second));
			cout << s <<"\n";
		}
	}
    return 0;
}