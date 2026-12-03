#include<bits/stdc++.h>
using namespace std;
vector<int>v;
int gcd(int x,int y)
{
    if( y==0 ) return x;
    return gcd(y,x%y);
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,T; scanf("%d%d",&c,&T);
    while( T-- )
    {
        int a,b; scanf("%d%d",&a,&b);
        int d=abs(a-b);
        long long ans=1ll*a*b/gcd(a,b);
        for(int i=1; i*i<=d; i++)
        {
            if( d%i==0 )
            {
                v.push_back(i);
                if( i*i!=d )
                    v.push_back(d/i);
            }
        }
        for(int i=0; i<v.size(); i++)
        {
            int na=(a+v[i]-1)/v[i]*v[i];
            int nb=(b+v[i]-1)/v[i]*v[i];
            ans=min(ans,1ll*na/gcd(na,nb)*nb);
        }
        printf("%lld\n",ans);
        v.resize(0);
    }
    return 0;
}
