#include <bits/stdc++.h>
#define int long long

using namespace std;

int c,t,a,b,tmp;
int gcd(int a,int b)
{
    if(!b)return a;
    return gcd(b,a%b);
}
signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        cin>>a>>b;
        if(a>b)swap(a,b);
        int cha=b-a,ans=a*b/gcd(a,b);
        if(cha>=a)
        {
            for(int i=1;i*i<=cha;i++)
            {
                if(!(cha%i))
                    if(i>=a)
                        ans=min(ans,i*(i+cha)/gcd(i,i+cha));
                    else if(cha/i>=a)
                    {
                        int tmp=cha/i;
                        ans=min(ans,tmp*(tmp+cha)/gcd(tmp,tmp+cha));
                    }
            }
        }
        else if(cha)
            ans=min(ans,((a-1)/cha+1)*((a-1)/cha+2)*cha);
        cout<<ans<<'\n';
    }
    return 0;
}
