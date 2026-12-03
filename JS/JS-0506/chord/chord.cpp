#include<bits/stdc++.h>
using namespace std;
long long gcd(long long a,long long b)
{
    if(b%a==0)return a;
    return gcd(b%a,a);
}
void solve()
{
    long long  a,b;
    cin >> a >> b;
    if(b<a)
    {
        swap(a,b);
    }
   long long  d = b-a;
   if(b%a==0)
   {

       cout << b << endl;
       return;
   }
   if(d==0)
   {
       cout << b << endl;
       return;
   }
   if(d<a)
   {
       long long xe = gcd(a,b);
       long long ans = a*b/xe;
       if(a%d!=0)
       {
           long long r = (a/d+1)*(d)-a;
           a = a+r;
           b = b+r;
       }
       long long x = gcd(a,b);
       long long sum = (a*b/x);
       ans = min(sum,ans);
       cout << ans << endl;
       return;
   }
   long long ans = 0;
   long long num = 0;
   for(int i = 1;i*i<=d;i++)
   {
       //cout << i << endl;
       if(d%i!=0)continue;
       if(i<a&&(d/i)<a)break;
       if(i<a)
       {
           num = d/i;
           continue;
       }
       num = i;
       break;
   }
   ans = b+(num-a);
   cout << ans << endl;
   return;
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin >> c >> t;
    while(t--)solve();
    return 0;
}
