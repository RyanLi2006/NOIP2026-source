#include<bits/stdc++.h>
using namespace std;
#define int long long
int lca(int a,int b)
{
    if(a%b==0)return b;
    return lca(b,a%b);
}
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int C,T;
    cin>>C>>T;
    while(T--)
    {
        int A,B;
        cin>>A>>B;
        if(A>B)swap(A,B);
        int c=B-A;
        if(c==0)
        {
            cout<<A<<endl;
            continue;
        }
        if(c>10000)
        {
            cout<<((A+c-1)/c)*((B+c-1)/c)*c<<endl;
            continue;
        }
        for(int i=A;i<=c;i++)
        {
            if(c%i==0)
            {
                c=i;
                break;
            }
        }
        cout<<((A+c-1)/c)*((B+c-1)/c)*c<<endl;
    }
    return 0;
}
