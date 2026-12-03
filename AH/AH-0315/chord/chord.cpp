#include<bits/stdc++.h>
#define int long long
using namespace std;

int C,T,a,b,x,ans;
int gcd(int x,int y)
{
    if(x<y) swap(x,y);
    if(x%y==0) return y;
    return gcd(y,x%y);
}
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>C>>T;
    while(T--)
    {
        cin>>a>>b;
        if(a<b) swap(a,b);
        if(a%b==0)
        {
            cout<<a<<"\n";
            continue;
        }
        ans=a*b/gcd(a,b);
        x=a-b;
        if(C>=16&&C<=18)
        {
            int j=b/x;
            if(b%x) j++;
            j*=x;
            ans=min(ans,j*(j+x)/gcd(j,x));
        }
        else
        {
            for(int i=b;;i++)
            {
                int g=gcd(i,x);
                ans=min(ans,i*(i+x)/g);
                if(g==x) break;
            }
        }
        cout<<ans<<"\n";
    }
    return 0;
}
