#include<bits/stdc++.h>
#define int long long
using namespace std;

int read()
{
    int f=1,x=0;char c=getchar();
    while(c<'0'||c>'9'){if(c=='-'){f=-1;}c=getchar();}
    while(c>='0'&&c<='9'){x=(x<<3)+(x<<1)+c-'0';c=getchar();}
    return f*x;
}
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c;c=read();
    int T;
    T=read();
    while(T--)
    {
        int a,b,ans;
        a=read();
        b=read();
        if(a==b)
        {
            cout<<a<<endl;
            continue;
        }
        ans=a*b;
        if(a<b)swap(a,b);
        int c=a-b;
        for(int i=1;i*i<=c;i++)
        {
            if(c%i!=0)continue;
            int x=i;
            int d=a%x;
            int aa=a+x-d;
            int bb=b+x-d;
            //cout<<aa<<" "<<bb<<" "<<x<<endl;
            ans=min(ans,aa*bb/x);
            x=c/i;
            d=a%x;
            aa=a+x-d;
            bb=b+x-d;
            ans=min(ans,aa*bb/x);
            //cout<<aa<<" "<<bb<<" "<<x<<endl;
        }
        cout<<ans<<endl;
    }
    return 0;
}
