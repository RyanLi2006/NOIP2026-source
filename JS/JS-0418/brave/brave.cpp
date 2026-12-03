#include <bits/stdc++.h>
using namespace std;
const int maxn=5e5+5;
int c,t;
int a[maxn],x[maxn];
void judge()
{
    int n,q;
    cin>>n>>q;
    for(int i=1;i<=n;i++) cin>>a[i];
    for(int i=1;i<=n;i++) cin>>x[i];
    while(q--)
    {
        long long b,y,R;
        cin>>b>>y>>R;
        int l=1,r=n;
        if(y>x[n])
        {
            cout<<b<<" ";
            continue;
        }
        while(l<r)
        {
            int mid=(l+r)>>1;
            if(x[mid]>y) r=mid;
            else l=mid+1;
        }
        bool f=true;
        while(R)
        {
            if(f)
            {
                if(r>n) break;
                if(x[r]-y<=R)
                {
                    if(b>=a[r])
                    {
                        b+=a[r];
                        R-=(x[r]-y);
                        y=x[r];
                        r++;
                    }
                    else
                    {
                        f=false;
                        R-=(x[r]-y);
                        y=x[r];
                        r++;
                        if(l==0||a[l]>b) break;
                    }
                }
                else break;
            }
            else
            {
                if(l==0) break;
                if(y-x[l]<=R)
                {
                    if(b>=a[l])
                    {
                        b+=a[l];
                        R-=(y-x[l]);
                        y=x[l];
                        l--;
                    }
                    else
                    {
                        f=true;
                        R-=(y-x[l]);
                        y=x[l];
                        l--;
                        if(r>n||a[r]>b) break;
                    }
                }
                else break;
            }
        }
        cout<<b<<" ";
    }
    cout<<"\n";
    return;
}
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin>>c>>t;
    while(t--) judge();
    return 0;
}
