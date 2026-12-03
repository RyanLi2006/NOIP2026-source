#include<bits/stdc++.h>
#define int long long
using namespace std;
int ba,a,b;
int t;
int p=0,c;
int ans=1e18+10;
const int maxx=1e18+10;

signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        ans=maxx;
        cin>>a>>b;
        if(a>b)  swap(a,b);
        int aa,bb,gg;
        int j=0;
        if(c>=10&&c<=12)
        {
            printf("%lld\n",a*b);
        }
        else if(c>=16&&c<=18)
        {
            if(a==1)  printf("%lld\n",b);
            else{
                int ca=b-a;
                int x=a/ca;
                x++;
                printf("%lld\n",ca*x*(x+1));
            }
        }
        else {
             while(j<=a*b&&(j+a)<=ans&&(j+b)<=ans)
            {
               aa=a+j,bb=b+j;
               gg=__gcd(aa,bb);
               aa=aa/gg,bb=bb/gg;
               if((aa*bb*gg)<ans)
               {
                    ans=aa*bb*gg,p=j;
               }
                j++;
            }
           cout<<ans<<"\n";
        }

    }
}
