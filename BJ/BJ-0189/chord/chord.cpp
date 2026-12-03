#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll ans,a,b,c,sc;
void check(int x)
{
    // cout<<"1"<<"\n";
    ll fa=a/x*x,fb=b/x*x;
    if(fa<a)
        fa+=x;
    if(fb<b)
        fb+=x;
    ans=min(ans,fa*fb/x);
    return;
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    int T,C;
    cin>>C>>T;
    while(T--)
    {
        cin>>a>>b;
        ans=4e18;
        if(a>b)
            swap(a,b);
        c=b-a;
        if(c==0)
        {
            cout<<a<<"\n";
            continue;
        }
        sc=(ll)sqrtl(c);
        // cout<<"2"<<"";
        for(int i=1;i<=sc;i++)
        {
            if(c%i==0)
            {
                check(i);
                check(c/i);
            }
        }
        cout<<ans<<"\n";
    }
    return 0;
}