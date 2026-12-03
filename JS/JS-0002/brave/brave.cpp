#include<bits/stdc++.h>
#define pr pair
#define f first
#define s second
#define mp make_pair
#define ll long long
#define pii pr<int,int>
using namespace std;
ll x[500005],a[500005];
int lg[500005];
ll fr[500005][32];
ll fl[500005][32];
ll pf[500005];
void sl()
{
    int n,q;
    cin>>n>>q;
    for(int i=2;i<=n+2;i++) lg[i]=lg[i/2]+1;
    for(int i=1;i<=n;i++) cin>>a[i],pf[i+1]=pf[i]+a[i];
    for(int i=1;i<=n;i++) cin>>x[i];
    x[0]=-1e18;
    x[n+1]=1e18;
    a[0]=1e18;
    a[n+1]=1e18;
    n+=2;
    for(int i=0;i<31;i++) fl[0][i]=0,fr[n-1][i]=n-1;
    for(int i=1;i<n-1;i++)
    {
        for(int j=0;j<31;j++)
        {
            if(1<<j<a[i]) fl[i][j]=i;
            else fl[i][j]=fl[i-1][j];
        }
    }
    for(int i=n-2;i>0;i--)
    {
        for(int j=0;j<31;j++)
        {
            if(1<<j<a[i]) fr[i][j]=i;
            else fr[i][j]=fr[i+1][j];
        }
    }
    ll b,h,t;
    for(int i=0;i<q;i++)
    {
        cin>>h>>b>>t;
        int g=lower_bound(x,x+n,b)-x;
        int cl=g-1,cr=g;
        bool tp=1,lp=0;
        t-=x[g]-b;
        if(t<0)
        {
            cout<<h<<' ';
            continue;
        }
        while(1)
        {
//            cout<<"C "<<cl<<' '<<cr<<' '<<h<<' '<<tp<<' '<<t<<' '<<__lg(h)<<endl;
            if(tp)
            {
                int r=fr[cr][min(30,(int)__lg(h))];
                if(a[r]<=h) r++;
                ll ct=x[r]-x[cr];
                if(ct<=t)
                {
                    h+=pf[r]-pf[cr];
                    t-=ct;
                    if(r==cr)
                    {
                        t-=x[cr]-x[cl];
                        if(t<0) break;
                        tp=0;
                        lp=1;
                    }
                    else lp=0;
                    cr=r;
                }
                else
                {
                    r=upper_bound(x,x+n,x[cr]+t)-x;
                    h+=pf[r]-pf[cr];
                    break;
                }
            }
            else
            {
                int l=fl[cl][min(30,(int)__lg(h))];
                if(a[l]<=h) l--;
                ll ct=x[cl]-x[l];
                if(ct<=t)
                {
                    h+=pf[cl+1]-pf[l+1];
                    t-=ct;
                    if(l==cl)
                    {
                        t-=x[cr]-x[cl];
                        if(t<0||lp) break;
                        tp=1;
                        lp=1;
                    }
                    else lp=0;
                    cl=l;
                }
                else
                {
                    l=lower_bound(x,x+n,x[cl]-t)-x-1;
                    h+=pf[cl+1]-pf[l+1];
                    break;
                }
            }
        }
        cout<<h<<' ';
    }
    cout<<'\n';
}
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int cd,t;
    cin>>cd>>t;
    while(t--) sl();
    return 0;
}/*1 1
6 6
30 2 1 2 1 1
-6 -4 -2 0 2 4
1 -1 14
1 -1 15
1 -1 16
1 -1 1000
1 -1 1000
2 -1 1000
*/
