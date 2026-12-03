  #include <bits/stdc++.h>
  using namespace std;
  #define int long long
  int gcd (int a,int b)
  {
      if (b==0)
      {
          return a;
      }
      return gcd (b,a%b);
  }
  signed main ()
  {
      freopen ("chord.in","r",stdin);
      freopen ("chord.out","w",stdout);
      ios::sync_with_stdio (false);
      cin.tie (nullptr);
      int cases,T;
      cin >>cases>>T;
      while (T--)
      {
          int a,b;
          cin >>a>>b;
          int MIN=min (a,b);
          int MAX=max (a,b);
          int x=abs (a-b);
          if (x==1)
          {
              cout <<(int)a*b<<'\n';
              continue;
          }
          if (x==0)
          {
              cout <<a<<'\n';
              continue;
          }
          if (a==1)
          {
              cout <<b<<'\n';
          }
          if (b==1)
          {
              cout <<a<<'\n';
              continue;
          }
          while (x%2!=1&&x/2>=MIN)
          {
              x/=2;
          }
          cout <<MAX+(x-MIN)<<'\n';
      }
      return 0;
  }