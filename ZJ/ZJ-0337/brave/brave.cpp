#include<bits/stdc++.h>
using namespace std;
#define int long long
#ifdef qbu
#define debug(x) cerr<<"Line:"<<__LINE__<<','<<#x<<'='<<x<<'\n'
#define enter() cerr<<"-------------------------\n"
#else 
#define debug(x) void(0)
#define enter() void(0)
#endif
constexpr int INF=0x3f3f3f3f3f3f3f3f;
namespace solve_C
{
    // 12pts
    bool is_C(int c)
    {
        return 15<=c&&c<=17;
    }
    // 走前缀，停在第一个满足 b_j+\sum_{j=1}^i a_i<a_{i+1} 的地方，且不能超过time 的限制
    // 移项， b_j<a_{i+1}-\sum_{j=1}^i a_i
    // 令 c_i=a_{i+1}-\sum_{j=1}^i a_i
    // 预处理 c，二分即可,O(n+q\log n)
    void solve_C()
    {
        int n,q;
        cin>>n>>q;
        vector<int>a(n+2,INF);
        vector<int>x(n+2);
        vector<int>sum(n+1);
        for(int i=1;i<=n;++i)cin>>a[i],sum[i]=sum[i-1]+a[i];
        for(int i=1;i<=n;++i)cin>>x[i];
        vector<int>c(n+1);
        for(int i=1;i<=n;++i)
        {
            c[i]=a[i]-sum[i-1];
        }
        for(int i=1;i<=n;++i)c[i]=max(c[i],c[i-1]);
        auto find=[&](int start,int time)
        {
            int l=1,r=n;
            int ans=0;
            while(l<=r)
            {
                int mid=(l+r)>>1;
                if(x[mid]-start<=time)ans=mid,l=mid+1;
                else r=mid-1;
            }
            return ans;
        };
        while(q--)
        {
            int b,y,t;
            cin>>b>>y>>t;
            int l=1,r=find(y,t);
            int ans=r+1; 
            while(l<=r)
            {
                int mid=(l+r)>>1;
                debug(c[mid]);
                if(c[mid]>b)ans=mid,r=mid-1;
                else l=mid+1;
            }
            debug(ans);
            cout<<b+sum[ans-1]<<' ';
        }
        cout<<'\n';
    }
}
namespace solve_small
{
    bool is_small(int c){return c<=9;}
    void solve_small()
    {
        // cerr<<"small\n";
        int n,q;
        cin>>n>>q;
        vector<int>a(n+1,INF);
        vector<int>x(n+1);
        vector<int>sum(n+1);
        for(int i=1;i<=n;++i)cin>>a[i];
        for(int i=1;i<=n;++i)cin>>x[i];
        // cerr<<"input\n";
        vector<int>ri(n+1);
        vector<int>le(n+1);
        for(int i=1;i<=n;++i)ri[i]=i+1,le[i]=i-1;
        while(q--)
        {
            int b,y,r;
            cin>>b>>y>>r;
            if(y>x[n])
            {
                cout<<b<<' ';
                continue;
            }
            auto pos=lower_bound(x.begin()+1,x.end(),y);
            int st=pos-x.begin();
            debug(st);
            int dis=x[st]-y;
            r-=dis;
            if(r<0)
            {
                cout<<b<<' ';
                continue;
            }
            int idt=st;
            char dir='r';
            vector<int>upd;
            auto remove=[&](int i)
            {
                if(le[i]!=  0)upd.emplace_back(le[i]);
                if(ri[i]!=n+1)upd.emplace_back(ri[i]);
                if(le[i]!=  0)ri[le[i]]=ri[i];
                if(ri[i]!=n+1)le[ri[i]]=le[i];
            };
            int power=a[idt];
            int cnt=0;
            if(b>=power)
            {
                b+=power;
                remove(idt);
            }
            else dir='l',++cnt;
            while(r>0&&cnt<2)
            {
                debug(dir);
                if(dir=='r')
                {
                    debug(idt);
                    if(idt==n+1)break;
                    if(ri[idt]==n+1)break;
                    if(r<x[ri[idt]]-x[idt])break;
                    r-=x[ri[idt]]-x[idt];
                    idt=ri[idt];
                    int power=a[idt];
                    if(power<=b)
                    {
                        cnt=0;
                        b+=power;
                        remove(idt);
                    }
                    else ++cnt,dir='l';
                }
                else 
                {
                    debug(idt);
                    if(le[idt]==0)break;
                    if(r<x[idt]-x[le[idt]])break;
                    r-=x[idt]-x[le[idt]];
                    idt=le[idt];
                    int power=a[idt];
                    if(power<=b)
                    {
                        cnt=0;
                        b+=power;
                        remove(idt);
                    }
                    else ++cnt,dir='r';
                }
                if(ri[1]==n+1)break;
            }
            cout<<b<<' ';
            enter();
            for(int& i:upd)le[i]=i-1,ri[i]=i+1;
        }
        cout<<'\n';
    }
}
signed main()
{
    freopen("debug.txt","w",stderr);
    #ifndef zzr
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    #endif 
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int c,T;
    cin>>c>>T;
    while(T--)
    {
        if(solve_C::is_C(c))solve_C::solve_C();
        else if(solve_small::is_small(c))solve_small::solve_small();
    }
}
// passed: 1 2 3 4 5 7
// 1 2 3 4 5 6 7 8 9 15 16 17