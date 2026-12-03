#include<bits/stdc++.h>
#define int long long
using namespace std;
const int inf=4e18;

int a,b,ans;

void solve()
{
  cin>>a>>b;
  if(a>b)
    swap(a,b);
  if(a==b)
  {
    cout<<a<<"\n";
    return;
  }
  ans=inf;
  int c=b-a;
  for(int i=1;i<=sqrt(c);i++)
  {
    if(c%i)
      continue;
    int g=i;
    int x=a%g;
    if(x)
      x=g-x;
    ans=min((a+x)*(b+x)/g,ans);
    g=c/i;
    x=a%g;
    if(x)
      x=g-x;
    ans=min((a+x)*(b+x)/g,ans);
  }
  cout<<ans<<"\n";
}

signed main()
{
  ios::sync_with_stdio(0);cin.tie(0);
  freopen("chord.in","r",stdin);
  freopen("chord.out","w",stdout);
  int c,T;
  cin>>c>>T;
  while(T--)
    solve();
  return 0;
}
