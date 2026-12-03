#include<bits/stdc++.h>
using namespace std;
long long a[600005];
long long l[600005];
long long r[600005];
long long x[600005];
long long q[600005];
long long p[600005];
long long sum[600005];
long long cnt = 0;
long long c,t;
long long n,qi;
long long js1(long long y,long long l,long long ri)
{
    long long m = (l+ri)/2;
    if(l==ri)return p[l];
    if(q[p[m]]<y)
    {
        return js1(y,m+1,ri);
    }
    else{
        return js1(y,l,m);
    }
}
long long js(long long y,long long l,long long ri)
{
    long long m = (l+ri)/2;
    if(l==ri)return l;
    if(x[m]<y)
    {
        return js(y,m+1,ri);
    }
    else{
        return js(y,l,m);
    }
}
long long dfs1(long long s,long long w,long long ri,long long d)
{
    //cout << s << endl;
    //cout << ri << endl;
    if(s<x[1]||s>x[n])return w;
    if(ri<0)
    {
        return w;
    }
    //cout << s << " " << w << endl;
    //cout << x[s]  << endl;
    if(a[s]<=w)
    {
        long long k = a[s];
        a[s]=0;
        if(d==-1)return dfs1(s-1,w+k,ri-l[s],-1);
        return dfs1(s+1,w+k,ri-r[s],1);
    }
    if(d==-1)return dfs1(s+1,w+a[s],ri-r[s],1);
    return dfs1(s-1,w+a[s],ri-l[s],-1);
}
void qk()
{
    cnt = 0;
    for(int i = 1;i<=n;i++)
    {
        a[i]=0;
        l[i]=0;
        r[i]=0;
        x[i]=0;
        q[i]=0;
        p[i]=0;
    }
}
void solve()
{
    cin >> n >> qi;
    for(int i = 1;i<=n;i++)
    {
        cin >> a[i];
        sum[i]=sum[i-1]+a[i];
        q[i]=a[i]-sum[i-1];
    }
    for(int i = 1;i<=n;i++)
    {
        cin >> x[i];
        l[i]=x[i]-x[i-1];
        if(i==1)l[i]=1;
        r[i-1]=x[i]-x[i-1];
        if(i==n)r[i]=1;
    }
    for(int i = 1;i<=n;i++)
    {
        //cout << q[i] << " ";
        if(q[i]>=q[p[cnt]])
        {
            p[++cnt]=i;
        }
    }
    while(qi--)
    {
        long long w,y,ri;
        cin >> w >> y >> ri;
        if(c==1||c==2||c==4||c==5||c==6)
        {
            long long h = js(y,1,n);
            if(x[n]<y)
            {
                cout << w << " ";
                continue;
            }
           // cout << h << endl;
            long long ans = dfs1(h,w,ri-(a[h]-y),1);
            cout << ans << " ";
            continue;
        }
        if(c==15||c==16||c==17)
        {
            long long h = js1(w,1,cnt);
            while(q[p[h+1]]==q[p[h]])h++;
            if(h==cnt)h=n;
            else {
                h=p[h+1]-1;
            }
            long long hu = js(ri,1,n);
            if(ri>=x[n])hu=n;
            else if(x[hu]!=ri)hu--;
            long long d = min(h,hu);
            cout << w+sum[d] << " ";
            continue;
        }

    }
    cout << endl;
    qk();
}
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin >> c >> t;
    while(t--)solve();
    return 0;
}
