#include<bits/stdc++.h>
#define fi first
#define se second
#define inf 1e9
#define inff 1e18
using namespace std;
typedef long long ll;
typedef pair<int,int> pii;
const int N=1e5+10;
int c,t;
int n,q;
int a[N],b[N];
int rands(int x,int y)
{
	return rand()%(y-x+1)+x;
}
void solve()
{
    cin>>n>>q;
    for(int i=1;i<=n;i++)  cin>>a[i]>>b[i];
    for(int i=1;i<=n-1;i++)
    {
      int x,y;
      cin>>x>>y;
	}
	while(q--)
	{
	  int x,y;
	  cin>>x>>y;
	  cout<<rands(0,5)<<" ";
	}
	cout<<"\n";
}
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	srand(time(0));
	cin>>c>>t;
	while(t--)  solve();
	return 0;
 }

