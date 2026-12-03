#include <bits/stdc++.h>
using namespace std;
int c,t;
long long ans=0;
int gcd(int a,int b)
{
    while(b)
    {
        a=a%b;
        swap(a,b);
    }
    return a;
}
void judge()
{
    int a,b;
    cin>>a>>b;
    if(a>b) swap(a,b);
    int c=gcd(b,a);
    ans=(long long)a*b/c;
    int d=b-a;
    for(int i=1;i*i<=d;i++)
    {
        if(d%i==0)
        {
            int a1=(a/i+1)*i,a2=(a/(d/i)+1)*(d/i);
            if(a%i!=0) ans=min(ans,(long long)a1/i*(d+a1));
            if(a%(d/i)!=0) ans=min(ans,(long long)a2/(d/i)*(d+a2));
        }
    }
    cout<<ans<<"\n";
    return;
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin>>c>>t;
    while(t--) judge();

    return 0;
}
