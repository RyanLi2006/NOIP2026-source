#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
int a,b;
int gce(int x,int y)
{
    int z;
    while(y!=0)
        {
            z=x;
            x=y;
            y=z%y;
        }
    return x;
}
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>c>>t;
    int i,n;
    int x,y;
    bool pd;
    int ans;
    int mi;
    while(t!=0)
        {
            cin>>a>>b;
            if(a>b)swap(a,b);
            if(b%a==0)
                {
                    cout<<b<<'\n';
                    --t;
                    continue;
                }
            x=b-a;
            if(x<=a)
                {
                    if(a%x==0)
                        {
                            cout<<a*b/gce(a,b)<<'\n';
                        }
                    else
                        {
                            y=(a/x+1)*x-a;
                            a+=y;
                            b+=y;
                            cout<<a*b/gce(a,b)<<'\n';
                        }
                }
            else
                {
                    n=sqrt(x);
                    mi=1e18;
                    i=1;
                    while(i<=n)
                        {
                            if(x%i==0)
                                {
                                    if(i>=a)mi=min(mi,i);
                                    else if(x/i>=a)mi=min(mi,x/i);
                                }
                            ++i;
                        }
                    i=mi-a;
                    a+=i;
                    b+=i;
                    cout<<a*b/gce(a,b)<<'\n';
                }
            --t;
        }
    return 0;
}