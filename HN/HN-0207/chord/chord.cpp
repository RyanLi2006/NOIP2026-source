#include <bits/stdc++.h>
using namespace std;
#define int long long
int c,t;
int x=0xffffffffffffff;
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        int a,b;
        cin>>a>>b;
        if(a<b)swap(a,b);
        if(a%b==0)
        {
            cout<<a<<endl;
            continue;
        }
        if(a-b==1)
        {
            cout<<a*b<<endl;
            continue;
        }
        int x1=(a-(b*2));
        int k=3;
        int jud=a-(b*k);
        jud%=k-1;
        while(jud!=0&&(a-(b*k))>0)
        {
            k++;
            jud=a-(b*k);
            jud%=k-1;
        }
        if((a-(b*k))>0)x=(a-(b*k))/(k-1);
        cout<<min(a+x,a+x1)<<endl;
    }
    return 0;
}
