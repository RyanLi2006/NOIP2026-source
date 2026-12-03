#include<bits/stdc++.h>
using namespace std;
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--)
    {
        long long a,b,n=1;
        cin>>a>>b;
        if(a==b-1||b==a-1)
        {
            cout<<a*b<<endl;
            continue;
        }
        if(a==b)
        {
            cout<<a<<endl;
            continue;
        }
        long long x,y,z,num=999999999999999999;
        x=max(a,b);
        y=min(a,b);
        if(x%y==0)
        {
            cout<<x<<endl;
            continue;
        }
        z=x-y;
        if(z>y&&z<100){
            cout<<z-y+x<<endl;
            continue;
        }
        for(int i=1;i<=z;i++)
        {
            long long as,bs,zs;
            as=x+i;
            bs=y+i;
            zs=as%bs;
            if(as*bs/zs<num) num=as*bs/zs;
        }
        cout<<num<<endl;
    }
    return 0;
}
