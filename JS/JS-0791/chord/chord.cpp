#include<bits/stdc++.h>
using namespace std;
long long t,a,b,k,ans=LLONG_MAX;
int c,T;
int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>T;
    for(int i=1;i<=T;i++)
    {
        cin>>a>>b;
        if(a>b) swap(a,b);
        k=b-a;
        if(k==0)
        {
            cout<<a<<'\n';
            continue;
        } 
        if(b%a==0) 
        {
            cout<<b<<'\n';
            continue;
        }
        for(int j=1;j<=sqrt(k);j++)
        {
            if(k%j==0)
            {
                t=j;
                if(t<a)
                {
                    if(a%t!=0) ans=min(ans,t*(a/t+1)*(b/t+1));
                    else ans=min(ans,t*(a/t)*(b/t));
                }
                else{
                    ans=min(ans,t*(k/t+1));
                }
                t=k/j;
                if(t<a)
                {
                    if(a%t!=0) ans=min(ans,t*(a/t+1)*(b/t+1));
                    else ans=min(ans,t*(a/t)*(b/t));
                }
                else{
                    ans=min(ans,t*(k/t+1));
                }
            }
        }
        cout<<ans<<'\n';
        ans=LLONG_MAX;
    }
    return 0;
}