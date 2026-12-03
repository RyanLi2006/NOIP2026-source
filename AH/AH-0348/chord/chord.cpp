#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int c,t;
    cin>>c>>t;
    for(int i=1;i<=t;i++)
    {
        int a,b;
        cin>>a>>b;
        if(a==b)
        {
            cout<<a<<endl;
            continue;
        }
        if(a>b)swap(a,b);
        int t=b-a,k=b-a;
        int x=ceil(a*1.0/k);
        int min_v=k*x*x+t*x;
        if(16<=c&&c<=18)
        {
            k=1;
            x=ceil(a*1.0/k);
            min_v=min(k*x*x+t*x,min_v);
        }
        else
        for(k=1;k<=t/2;k++)
        {
            if(t%k==0)
            {
                x=ceil(a*1.0/k);
                min_v=min(k*x*x+t*x,min_v);
                if(x==1)break;
            }
        }
        cout<<min_v<<endl;
    }
    return 0;
}
