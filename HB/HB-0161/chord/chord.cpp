#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=1e6+5;
bool v[N];
ll GCD(ll a,ll b)
{
    if(a<b) swap(a,b);
    if(a%b==0) return b;
    else return GCD(b,a%b);
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int c,t;
    cin>>c>>t;
    for(int i=2;i<=1e6;i++)
    {
        if(v[i]) continue;
        for(int j=i+i;j<N;j+=i) v[j]=true;
    }
    while(t--)
    {
        ll a,b;
        cin>>a>>b;
        if(a<b) swap(a,b);
        ll p=a-b;
        if(p==0)
        {
            cout<<a<<"\n";
            continue;
        }
        if(p<b)
        {
            cout<<a*b/GCD(a,b)<<"\n";
            continue;
        }
        if(p%b==0)
        {
            cout<<a<<"\n";
            continue;
        }
        if(p>1e6)
        {
            cout<<a+(p-b)<<"\n";
            continue;
        }
        if(v[p])
        {
            cout<<a+(p-b)<<"\n";
            continue;
        }
        ll k=b;
        while(p%b!=0) b++;
        cout<<a+(b-k)<<"\n";
    }
    return 0;
}