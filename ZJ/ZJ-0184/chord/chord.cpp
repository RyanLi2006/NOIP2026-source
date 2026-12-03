#include <bits/stdc++.h>
using namespace std;
#define int long long
#define in8 __int128
constexpr in8 INF=1e18;

void print(int x)
{
    string s;
    while(x)
    {
        s+=x%10+'0';
        x/=10;
    }
    reverse(s.begin(),s.end());
    cout<<s;
}

signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);

    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);

    int c,t;
    cin>>c>>t;
    while(t--)
    {
        int a,b;
        cin>>a>>b;
        if(a<b) swap(a,b);
        if(!(a%b))
        {
            cout<<a<<'\n';
        }
        else
        {
            in8 c=a-b;
            in8 res=INF;
            for(in8 d=1;d*d<=c;++d)
            {
                if(!(c%d))
                {
                    in8 dd=c/d;
                    
                    in8 k2=(d*b+c-1)/c;
                    res=min(res,k2*(d+k2)*dd);

                    k2=(dd*b+c-1)/c;
                    res=min(res,k2*(dd+k2)*d);
                }
            }
            print(res);
            cout<<'\n';
        }
    }


    return 0;
}