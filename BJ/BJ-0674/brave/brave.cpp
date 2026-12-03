#include <bits/stdc++.h>
using namespace std;
int a[500001],x[500001],f1[500001],f2[500001],s[500001];
int fa(int x,int f[])
{
    if(f[x]==x)
        return x;
    f[x]=fa(f[x],f);
    return f[x];
}
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--)
    {
        int n,q;
        cin>>n>>q;
        for(int i=1;i<=n;i++)
        {
            cin>>a[i];
        }
        for(int i=1;i<=n;i++)
        {
            cin>>x[i];
        }
        for(int i=1;i<=n;i++)
        {
            if(i==n||a[i]*2<a[i+1])
            f1[i]=i;
            else
            f1[i]=i+1;
            if(i==1||a[i]*2<a[i-1])
            f2[i]=i;
            else
            f2[i]=i-1;
            s[i]=a[i]+s[i-1];
        }
        while(q--)
        {
            int b,y,r,ne,te,L,R,dir=1;
            cin>>b>>y>>r;
            te=upper_bound(x+1,x+n+1,y)-x;
            if(x[te]-y>r)
            {
                cout<<b<<" ";
                continue;
            }
            if(x[te]-y==r)
            {
                if(a[te]<=b)
                    b+=a[te];
                cout<<b<<" ";
                continue;
            }
            r-=x[te]-y;
            L=R=te;
            while(r)
            {
                if(a[te]<b)
                {
                    b+=a[te];
                }
                else
                    dir=1-dir;
                if(dir==1)
                ne=fa(te,f1);
                else
                ne=fa(te,f2);
                if(abs(x[ne]-x[te])>=r)
                {
                    if(dir==1)
                    ne=lower_bound(x+1,x+n+1,x[te]+r)-x;
                    else
                    ne=upper_bound(x+1,x+n+1,x[te]-r)-x-1;
                    if(dir==1)
                    b+=s[ne]-s[te];
                    else
                    b+=s[te-1]-s[ne-1];
                    cout<<b<<" ";
                    break;
                }
                r-=abs(x[ne]-x[te]);
                if(dir==1)
                b+=s[ne]-s[te];
                else
                b+=s[te-1]-s[ne-1];
            }
        }
        cout<<endl;
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}

