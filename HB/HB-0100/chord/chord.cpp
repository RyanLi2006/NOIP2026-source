#include<bits/stdc++.h>
using namespace std;
const int N=100005;
int c,t;
long long a,b;
long long change(long long d,long long e)
{
    return (d+e-1)/e*e;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>t;
    while(t--)
    {
        cin>>a>>b;
        if(a>b) swap(a,b);
        int del=b-a;
        vector<long long> may;
        for(int i=1;1LL*i*i<=del;i++)
            if(del%i==0)
                may.push_back(i),may.push_back(del/i);
        long long ans=1LL*a*b/__gcd(a,b);
        for(long long i:may)
        {
            long long na=change(a,i);
            long long nb=na+del;
            ans=min(ans,na*nb/__gcd(na,nb));
        }
        cout<<ans<<'\n';
    }
    return 0;
} 