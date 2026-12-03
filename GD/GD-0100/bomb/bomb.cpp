#include<bits/stdc++.h>
using namespace std;

#define ll long long
#define INF 0x3f3f3f3f
#define PII pair<int,int>
#define rep(k,a,b) for (int k = a;k <= b;k ++ )
#define all(a) a.begin(),a.end()
#define mem(a,b) memset(a,b,sizeof a)
#define pb push_back
#define vct vector 
#define endl "\n"
#define sz(a) ((int)a.size())

namespace A{
	void solvemain()
	{
		int n , q;cin >> n >> q;
		vct<int>a(n + 2),b(n + 2);
		rep(i,1,n) cin >> a[i]>> b[i];
		vct<int>pr(n + 2),sf(n + 2);
		pr[1] = min(a[1],b[1]);
		for (int i = 1;i <= n;i ++ )
		{
			
		}
	}
};
void solvemain()
{

}


signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(nullptr);
	int t = 1;
	auto st = clock();
	int c;
	cin >> c >> t;
	if (c==15 || c == 16)
	{
			while(t-- )A::solvemain();
			return ; 
	}
	while (t -- )
	{
		solvemain();
	}



	cerr << "Time:" << double(clock() - st) / CLOCKS_PER_SEC << "ms" << endl;
	return 0 ;
}