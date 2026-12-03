#include <iostream>
#include <algorithm>
using namespace std;
long long x,y,ans;
void check(long long p)
{
    long long nowx=p*((x+p-1ll)/p),nowy=p*((y+p-1ll)/p);
    ans=min(ans,nowx/p*nowy);
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin >> c >> t;
    while(t--)
    {
         cin >> x >> y;
         ans=9e18;
         if(x==y)
         {
             cout << x << endl;
             continue;
         }
         if(x<y)    swap(x,y);
         long long z=x-y;
         for(long long i=1;i*i<=z;i++)
         {
             if(z%i==0)
             {
                 check(i);
                 if(i*i!=z) check(z/i);
             }
         }
         cout << ans << endl;
    }
    return 0;
}
