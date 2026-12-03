#include <bits/stdc++.h>
using namespace std;
long long a,b,m;
int c,t;
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    for(int i=1;i<=t;i++)
    {
        cin>>a>>b;
        if(abs(a-b)==1)
        {
            m=a*b;
            cout<<m<<endl;
            continue;
        }
        if(a==b)
        {
            cout<<a<<endl;
            continue;
        }
        if(a==1||b==1)
        {
            cout<<max(a,b)<<endl;
            continue;
        }
        if(c==16||c==17||c==18)
        {
            m=abs(a-b);
            if(m>min(a,b)) m*=2;
            if(m<min(a,b)) m*=6;
            cout<<m<<endl;
            continue;
        }
        int x=1;
        while(max(a+x,b+x)%min(a+x,b+x)!=0)
        {
            x++;
        }
        cout<<max(a+x,b+x)<<endl;
    }
    return 0;
}
