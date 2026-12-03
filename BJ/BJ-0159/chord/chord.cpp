#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll T,a,b,c;
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>T;
    while(T--)
    {
        cin>>a>>b;
        if(a<b) swap(a,b);
        if(a==b or a%b==0)
        {
            cout<<a<<"\n";
            continue;
        }
        ll d=a-b,x,gd;
        if(d==1) x=0,gd=1;
        else if(d<b)
        {
            x=d-(b%d),gd=d;
            if(x==d) x=0;
        }
        else if(b==d) x=0,gd=d;
        else
        {
            if(d<=1e4)
            {
                for(int i=1;i<=d;i++)
                {
                    if(d/i<b) break;
                    if(d%i==0) x=d/i-b,gd=d/i;
                }
            }
            else x=(d-b),gd=d;
        }
        cout<<(a+x)*(b+x)/gd<<"\n";
    }
    return 0;
}
