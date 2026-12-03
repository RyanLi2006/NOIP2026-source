#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e5+5;
int a[N],x[N],lg2[N];
ll s[N];
int l[N][21],r[N][21];
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int c,T_T;
    cin>>c>>T_T;
    for (int i=1;i<=5e5;i++)
        lg2[i]=log2(i)+1e-6;

    // int now=0;
    
    while (T_T--)
    {
        int n,q;
        cin>>n>>q;
        for (int i=1;i<=n;i++)
            cin>>a[i];
        for (int i=1;i<=n;i++)
            cin>>x[i];
        /*
        now++;
        if (now!=72)
        {
            while (q--)
                cin>>n>>n>>n;
            continue;
        }
        cout<<n<<" "<<q<<"\n";
        for (int i=1;i<=n;i++)
            cout<<a[i]<<" ";
        cout<<"\n";
        for (int i=1;i<=n;i++)
            cout<<x[i]<<" ";
        cout<<"\n\n";
        */
        a[n+1]=0,x[n+1]=1e9,x[0]=-1e9;
        for (int i=1;i<=n;i++)
        {
            s[i]=s[i-1]+a[i];
            r[i-1][0]=l[i][0]=a[i];
        }
        int c=lg2[n];
        for (int k=1;k<=c;k++)
            for (int i=1;i<=n;i++)
            {
                if (i>(1<<k-1))
                    l[i][k]=max((ll)l[i][k-1],l[i-(1<<k-1)][k-1]-s[i]+s[i-(1<<k-1)]);
                else l[i][k]=l[i][k-1];
            }
        for (int k=1;k<=c;k++)
            for (int i=0;i<n;i++)
            {
                if (i<=n-(1<<k-1))
                    r[i][k]=max((ll)r[i][k-1],r[i+(1<<k-1)][k-1]-s[i+(1<<k-1)]+s[i]);
                else r[i][k]=r[i][k-1];
            }
        long long b,t;
        int y,lm,rm;
        while (q--)
        {
            cin>>b>>y>>t;
            // cout<<b<<" "<<y<<" "<<t<<":\n";
            lm=(rm=lower_bound(x+1,x+n+1,y)-x)-1;
            while (t>0)
            {
                bool flag=0;
                for (int i=lg2[n-rm+1];i>=0&&rm<=n;i--)
                    if (b>=r[rm-1][i]&&t>=x[min(rm+(1<<i)-1,n)]-y)
                    {
                        b+=s[min(rm+(1<<i)-1,n)]-s[rm-1];
                        t-=x[min(rm+(1<<i)-1,n)]-y;
                        y=x[min(rm+(1<<i)-1,n)];
                        rm+=(1<<i);
                        flag=1;
                        // cout<<"@"<<b<<" "<<y<<" "<<t<<" "<<lm<<" "<<rm<<"\n";
                    }
                if (rm>n)
                    break;
                t-=x[rm]-y;
                y=x[rm];
                if (t<=0||lm<1)
                    break;
                for (int i=lg2[lm];i>=0&&lm>=1;i--)
                    if (b>=l[lm][i]&&t>=y-x[max(lm-(1<<i)+1,1)])
                    {
                        b+=s[lm]-s[max(lm-(1<<i),0)];
                        t-=y-x[max(lm-(1<<i)+1,1)];
                        y=x[max(lm-(1<<i)+1,1)];
                        lm-=(1<<i);
                        flag=1;
                        // cout<<"#"<<b<<" "<<y<<" "<<t<<" "<<lm<<" "<<rm<<"\n";
                    }
                if (lm<1||!flag)
                    break;
                t-=y-x[lm];
                y=x[lm];
            }
            cout<<b;
            if (q)
                cout<<" ";
        }
        cout<<"\n";
    }
    return 0;
}