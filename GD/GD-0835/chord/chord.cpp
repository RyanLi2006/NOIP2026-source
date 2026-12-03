#include<bits/stdc++.h>
using namespace std;
using i64=int64_t;
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  freopen("chord.in","r",stdin);
  freopen("chord.out","w",stdout);
  int c,t,a,b;
  cin>>c>>t;
  while (t--)
  {
    cin>>a>>b;
    if (a<b) swap(a,b);
    if (a==b)
    {
      cout<<a<<'\n';
      continue;
    }
    int d=a-b,g=__gcd(a,b);
    i64 ans=1ll*a*b/g;
    vector<int> num;
    for (int i=1;i*i<=d;i++)
    {
      if (d%i!=0) continue;
      num.push_back(i);
      if (i*i!=d) num.push_back(d/i);
    }
    sort(num.begin(),num.end());
    if (c<=15)
    {
      for (int x=1;x<=d;x++)
        ans=min(ans,(i64)(a+x)*(b+x)/__gcd(a+x,b+x));
      cout<<ans<<'\n';
    }
    else 
    {
      for (auto k:num)
      {
        if (k>=b)
        {
          int x=k-b;
          ans=min(ans,(i64)a+x);
          break;
        }
      }
      if (b>=d)
      {
        int p=b/d+(b%d? 1:0);
        int x=p*d-b;
        ans=min(ans,(i64)a+x);
      }
      cout<<ans<<'\n';
    }
  }
}
