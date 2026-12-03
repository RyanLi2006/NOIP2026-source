  #include <bits/stdc++.h>
  using namespace std;
  #define int long long
  struct node
  {
      int a;
      int pos;
  };
  /*
  0 ≤ c ≤ 25,1 ≤ t ≤ 10^5 ;
• 1 ≤ n, q ≤ 5 × 10^5 ,N, Q ≤ 6 × 10^5 ;
• 对于所有 i (1 ≤ i ≤ n),均有 1 ≤ a i ≤ 10^9 ;
• −10^9 ≤ x 1 < x 2 < · · · < x n ≤ 10^9 ;
• 对于所有 j (1 ≤ j ≤ q),均有 1 ≤ b j ≤ 10^9 ,|y j | ≤ 10^9 ,1 ≤ r j ≤ 10^15 ,且
y j ̸∈ {x 1 , . . . , x n }。
  */
  signed main ()
  {
      freopen ("brave.in","r",stdin);
      freopen ("brave.out","w",stdout);
      ios::sync_with_stdio (false);
      cin.tie (nullptr);
      int cases,T;
      cin >>cases>>T;
      while (T--)
      {
          int n,q;
          cin >>n>>q;
          vector <node> num (n,{0,0});
          for (int i=0;i<n;i++)
          {
              cin >>num[i].a;
          }
          for (int i=0;i<n;i++)
          {
              cin >>num[i].pos;
          }
          while (q--)
          {
              int v,pos;//v-->攻击力，pos-->坐标，r-->时长
              long long r;
              cin >>v>>pos>>r;
              long long x;
              for (int k=0;k<1;k++)//init x
              {
                  if (num[0].pos>pos)
                  {
                      x=0;
                      break;
                  }
                  if (num[n-1].pos<pos)
                  {
                      x=n;
                      break;
                  }
                  bool flag=true;
                  int l=0,r=n-1;
                  while (l<r)
                  {
                      int mid=l+(r-l)/2;
                      if (num[mid].pos<pos)
                      {
                          l=mid+1;
                          x=l;
                      }
                      else
                      {
                          r=mid;
                          x=r;
                      }
                  }
                  break;
              }
              //cout <<"x:"<<x<<'\n';
              vector <int> sumz (n-x,0);//正序
              vector <int> sumd (x,0);//逆序
              for (int i=x;i<n;i++)
              {
                  sumz[i-x]=num[i].a;
              }
              for (int i=x-1;i>=0;i--)
              {
                  sumd[x-1-i]=num[i].a;
              }
              long long brave=v;
              bool flag=1;
              long long xz=0;
              long long xd=0;
              long long t=0;
              long long dt=0;
            //   cout <<"sumz:";
            //   for (int i:sumz) cout <<i<<" ";
            //   cout <<'\n'<<"sumd:";
            //   for (int i:sumd) cout <<i<<" ";
              while (true)
              {
                  int ttt=brave;
                  bool temp=true;//?!
                  int Z=sumz.size ();
                  int D=sumd.size ();
                  if (flag)
                  {for (int i=xz;i<Z;i++)
                  {
                      //cout <<xz<<"<-- ";
                      if (sumz[i]<=brave)
                      {
                          brave+=sumz[i];
                          xz=i;
                          t=dt+num[x+i].pos-pos;
                          if (t>r)
                          {
                              brave-=sumz[i];
                              temp=false;
                              break;
                          }
                      }
                      else
                      {
                          flag=false;
                          t=dt+num[x+i].pos-pos;
                          dt+=t;
                          if (t+dt>r)
                          {
                              temp=false;
                          }
                          break;
                      }
                  }}
                  else
                  {for (int i=xd;i<D;i++)
                  {
                      //cout <<i<<" ";
                      if (sumd[i]<=brave)
                      {
                          brave+=sumd[i];
                          xd=i;
                          t=dt+num[x-1-i].pos-pos;
                          if (t>r)
                          {
                              brave-=sumd[i];
                              temp=false;
                              break;
                          }
                      }
                      else
                      {
                          flag=true;
                          t=dt+num[x-1-i].pos-pos;
                          dt+=t;
                          if (t+dt>r)
                          {
                              temp=false;
                          }
                          break;
                      }
                  }}
                  if ((xd+1>=D&&!flag)||(xz+1>=Z&&flag))
                  {
                      cout <<brave<<" ";
                      break;
                  }
                  if (!temp)
                  {
                      if (brave==ttt)
                      {
                          cout <<brave<<" ";
                          break;
                      }
                  }
              }//*/
          }
          cout <<'\n';
      }
      return 0;
  }