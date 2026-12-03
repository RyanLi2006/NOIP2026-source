#include<bits/stdc++.h>
#define pow power
#define ll long long
#define ull unsigned long long
using namespace std;
template<typename T>void read(T &x)
{
    x=0;int f=1;
    char ch=getchar();
    for(;!isdigit(ch);ch=getchar()) if(ch=='-') f=-1;
    for(;isdigit(ch);ch=getchar()) x=(x<<3)+(x<<1)+ch-'0';
    x*=f;
}
template<typename T>void write(T x)
{
    if(x<0)
    {
        putchar('-');
        x=-x;
    }
    if(x>9) write(x/10);
    putchar(x%10+'0');
}
template<typename T>void writeln(T x){write(x);putchar('\n');}
template<typename T>void writesp(T x){write(x);putchar(' ');}
const int N=5e5+5;
int a[N];
ll p[N];
ll s[N];
int n,q;
int tol[N],tor[N];
ll vall[N],valr[N];
int kfal[20][N],kfar[20][N];
int st[N],stlen;
int queryl(int pos,int val)
{
    if(!pos) return 0;
    if(a[pos]>val) return pos+1;
    ll nwval=val+s[pos];
    for(int k=19;k>=0;k--)
        if(nwval>=vall[kfal[k][pos]])
            pos=kfal[k][pos];
    pos=kfal[0][pos];
    return pos+1;
}
int queryr(int pos,int val)
{
    if(pos==n+1) return n+1;
    if(a[pos]>val) return pos-1;
    ll nwval=val-s[pos-1];
    // cout<<"qwq"<<nwval<<endl;
    for(int k=19;k>=0;k--)
        if(nwval>=valr[kfar[k][pos]])
            pos=kfar[k][pos];
    pos=kfar[0][pos];
    return pos-1;
}
ll calc(int l,int r,ll val,ll t)
{
    bool fl=1;
    while(1)
    {
        // cout<<fl<<"inf"<<l<<" "<<r<<" "<<val<<" "<<t<<endl;
        if(t<0) return val;
        if(fl)
        {
            if(r==n) return val;
            int nwr=queryr(r+1,val);
            if(nwr==r&&queryl(l-1,val)==l) return val;
            ll nwt=t-(p[nwr]-p[r]);
            // cout<<"nwr"<<nwr<<" "<<r<<endl;
            if(nwt<0)
            {
                nwr=upper_bound(p+1,p+n+1,t+p[r])-p-1;
                // cout<<"cur"<<nwr<<endl;
                if(r+1<=nwr) val+=s[nwr]-s[r];
                return val;
            }
            val+=s[nwr]-s[r];
            t=nwt;
            r=nwr;
            // cout<<"eo"<<nwr<<" "<<l<<endl;
            t-=(p[nwr+1]-p[nwr]);
            t-=min(p[nwr+1]-p[nwr],p[nwr+1]-p[l]);
            t-=max(0ll,p[r]-p[l]);
            if(r==n) return val;
        }
        else
        {
            if(l==1) return val;
            int nwl=queryl(l-1,val);
            if(nwl==l&&queryr(r+1,val)==r) return val;
            ll nwt=t-(p[l]-p[nwl]);
            // cout<<nwl<<"nwl"<<endl;
            // cout<<"nwt"<<" "<<nwt<<endl;
            if(nwt<0)
            {
                nwl=lower_bound(p+1,p+n+1,p[l]-t)-p;
                // cout<<"qwq"<<nwl<<endl;
                if(nwl<=l-1) val+=s[l-1]-s[nwl-1];
                return val;
            }
            val+=s[l-1]-s[nwl-1];
            t=nwt;
            l=nwl;
            t-=(p[l]-p[l-1]);
            t-=min(p[l]-p[l-1],p[r]-p[l-1]);
            t-=max(0ll,p[r]-p[l]);
            if(l==1) return val;
        }
        fl^=1;
    }
}
void solve(int tid)
{
    read(n);read(q);
    for(int i=1;i<=n;i++) read(a[i]);
    for(int i=1;i<=n;i++) read(p[i]);
    // if(tid==45) 
    // {
    //     cout<<n<<" "<<q<<endl;
    //     for(int i=1;i<=n;i++) cout<<a[i]<<" ";cout<<endl;
    //     for(int i=1;i<=n;i++) cout<<p[i]<<" ";cout<<endl;
    // }
    p[0]=-2e9;
    for(int i=1;i<=n;i++) s[i]=s[i-1]+a[i];
    st[stlen=0]=n+1;tor[n+1]=n+1;valr[n+1]=LONG_LONG_MAX;
    for(int i=1;i<=n;i++) valr[i]=a[i]-s[i-1];
    // for(int i=1;i<=n;i++) cout<<valr[i]<<" ";cout<<endl;
    for(int i=n;i>=1;i--)
    {
        while(stlen&&valr[st[stlen]]<=valr[i]) stlen--;
        tor[i]=st[stlen];
        st[++stlen]=i;
    } 
    // for(int i=1;i<=n;i++) cout<<tor[i]<<" ";cout<<endl;
    st[stlen=0]=0;
    for(int i=1;i<=n;i++) vall[i]=a[i]+s[i];vall[0]=LONG_LONG_MAX;
    for(int i=1;i<=n;i++)
    {
        while(stlen&&vall[st[stlen]]<=vall[i]) stlen--;
        tol[i]=st[stlen];
        st[++stlen]=i;
    }
    for(int i=1;i<=n+1;i++) kfar[0][i]=tor[i];
    for(int j=1;j<=19;j++)
        for(int i=1;i<=n+1;i++)
            kfar[j][i]=kfar[j-1][kfar[j-1][i]];
    
    for(int i=0;i<=n;i++) kfal[0][i]=tol[i];
    for(int j=1;j<=19;j++)
        for(int i=0;i<=n;i++)
            kfal[j][i]=kfal[j-1][kfal[j-1][i]];
    while(q--)
    {
        int pos,val;ll t;
        read(val);read(pos);read(t);
        // if(tid==45) cout<<val<<" "<<pos<<" "<<t<<endl;
        int nwpos=lower_bound(p+1,p+n+1,pos)-p;
        t+=pos-p[nwpos-1];
        writesp(calc(nwpos,nwpos-1,val,t));
    }
    putchar('\n');
}  
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,T;
    read(c);read(T);
    for(int i=1;i<=T;i++) solve(i);
    return 0;
}
// g++ tmp.cpp -o tmp -std=c++14 -O2 -Wall -Wextra -static