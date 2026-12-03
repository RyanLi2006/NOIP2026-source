#include<bits/stdc++.h>
#define int long long
using namespace std;
map<pair<int,int>,int>l;
int lcm(int x,int y)
{
    return x/__gcd(x,y)*y;
}
int c,t;
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%lld%lld",&c,&t);
    while(t--)
    {
        int a,b;
        scanf("%lld%lld",&a,&b);
        int aa=a,bb=b;
        if(a>b)
            swap(a,b);
        int ans=lcm(a,b);
        if(b==a+1||b==a)
        {
            printf("%lld\n",ans);
            continue;
        }
        if(16<=c&&c<=18)
        {
            int p=b-a;
            printf("%lld\n",min(ans,((a-1)/p+2)*p));
            continue;
        }
        int cnt=0;
        while(b<ans)
        {
            if(l[{a,b}]!=0)
            {
                    ans=min(ans,l[{a,b}]);
                    break;
            }
            ans=min(ans,lcm(a,b));
            a++,b++;
            ++cnt;
            if(cnt>100000)
                break;
        }
        l[{aa,bb}]=ans;
        printf("%lld\n",ans);
    }
    return 0;
}
