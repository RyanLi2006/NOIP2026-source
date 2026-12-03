#include<bits/stdc++.h>
using namespace std;
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
   ios::sync_with_stdio(0);
   cin.tie(0),cout.tie(0);
   long long c,t;
   cin>>c>>t;
   while(t--)
   {

       long long a,b,n,m;
       cin>>a>>b;
       n=a,m=b;
       if(a==b)
       {

           cout<<a<<'\n';
           continue;
       }
       else if(a-b==1||a-b==-1)
       {

           cout<<a*b<<'\n';
           continue;
       }
       else if(a==1||b==1){cout<<max(a,b)<<'\n';
       continue;
       }
       long long o=abs(b-a);
       int k=2;
       while(o>min(a,b))
       {
           if(o%k==0)
           {


           if(o/k>min(a,b))
           {
               o/=k;
               k=2;
           }
           else
           {
               break;
           }
           }
          k++;

       }
       long long a1=a%o;
       a1=o-a1;
       a+=a1;
       b+=a1;

        cout<<min((n*m)/__gcd(n,m),(a*b)/o)<<'\n';
   }
    return 0;
}
