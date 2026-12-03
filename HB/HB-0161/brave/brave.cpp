#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5e5+5;
ll x[N],a[N];
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--)
    {
        int n,q;
        cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>a[i];
        for(int i=1;i<=n;i++) cin>>x[i];
        while(q--)
        {
            ll sum,op,ti;
            cin>>sum>>op>>ti;
            int l=0,r=n+1;
            while(r-l>1)
            {
                int mid=(l+r)>>1;
                if(x[mid]>op) r=mid;
                else l=mid;
            }
            int cnt=1;
            while(ti&&(l>=1||r<=n))
            {
                if(sum<a[l]&&sum<a[r]) break;
                if(cnt==1)
                {
                    if(r==n+1) break;
                    if(x[r]-op>ti) break;
                    ti-=(x[r]-op);
                    op=x[r];
                    if(sum>=a[r])
                    {
                        sum+=a[r];
                        r++;
                    }
                    else cnt=0;
                }
                else
                {
                    if(l==0) break;
                    if(op-x[l]>ti) break;
                    ti-=(op-x[l]);
                    op=x[l];
                    if(sum>=a[l])
                    {
                        sum+=a[l];
                        l--;
                    }
                    else cnt=1;
                }
            }
            cout<<sum<<" ";
        }
        cout<<"\n";
    }
    return 0;
}