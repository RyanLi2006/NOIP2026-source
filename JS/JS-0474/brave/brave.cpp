#include <bits/stdc++.h>
using namespace std;

long long n, q;
//vector<pair<long long,long long>> ve;
long long tmp[600005];
int c, t;

struct Node{

    long long x;
    long long a;
    bool fail = 0;

}m[600005];


long long fnd(long long b)
{
    long long l = 0, r = n;
     if(b > m[n].x) return n + 1;
    if(b < m[1].x) return 1;
   // for(int i = 0;i <(int) ve.size();i++) if(ve[i].first == b) return ve[i].second;
    while(l +1 < r)
    {
        long long mid = (l + r)/2;
        if(m[mid].x > b) r = mid ;
        else l = mid;
    }

 //   ve.push_back({b,r});
    return r;
}


int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);



   cin >> c >> t;
   while(t--)
   {

       cin >> n >> q;
       for(int i = 1;i<= n;i++)
       {

           cin >> m[i].a;
       }

       for(int i = 1;i <= n;i++)
       {
           cin >> m[i].x;
       }

       m[0].x = m[1].x;
       m[n+1].x = m[n].x;
        if(c == 15 || c == 16 || c==17)
           {
                tmp[0] = 0;
               for(int i = 1;i <= n;i++)
               {
                  tmp[i] = tmp[i - 1] + m[i].a;
               }
           }
       for(int nm = 1;nm <= q;nm++)
       {
           for(int i = 1;i <= n;i++) m[i].fail = 0;
           int di = 1;
           long long b,y,r;
           cin >> b >> y >> r;

           if(c == 15 || c == 16 || c==17)
           {
               for(int i = 1;i <= n;i++)
               {

                   if(m[i].x - y > r && b + tmp[i] <= m[i].a)
                   {
                       cout << b + tmp[i - 1] << " ";
                       continue;
                   }
               }
               cout << b + tmp[n] << " ";
           }

           long long s = r;
            long long wh = fnd(y);
         //  cout << wh << "\n";
           long long ti = 0;
           while(r >= 0 && wh <= n && wh >= 1)
           {
               r -= abs(m[wh].x - y);
               y = m[wh].x;
               //cout << r <<" ";
               //cin >> c;
               if(r < 0) break;
               //cout << "wh=" << wh << " ";
               if(m[wh].fail == 0)
               {
                  // cout << "di" << di << "\n";
                    if(b >= m[wh].a)
                   {

                       b += m[wh].a;
                       m[wh].fail = 1;
                       ti = 0;
                       //cout << "dabai:" << wh << " ";
                   }
                   if(b < m[wh].a){
                   //   cout << "fail - " << wh << "\n";
                        ti++;
                        di *= -1;
                        if(ti > 1) break;
                  // cout << "di" << di << "\n";
                   }

               }
               wh += di;
               // cout << "s:" << s - r << " wh=" << m[wh-di].x << " fail?" << m[wh-di].fail <<" " << m[wh-di].a << " di:" << di << "\n";
           }
           cout << b << " ";

       }
       cout << "\n";
   }
    return 0;
}
