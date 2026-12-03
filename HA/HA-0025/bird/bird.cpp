#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
constexpr int mod=1e9+7;
void test(int n)
{
//    cin>>n>>p;
    set<vector<int> >S;
    {
//        vector<int>a(n);
//        for(auto&x:a)
//            cin>>x;
        vector<int>a(n);
        iota(a.begin(),a.end(),1);
        S.insert(a);
    }
    for(;;)
    {
        auto T=S;
        for(auto a:S)
        {
            for(int l=1;l<=n;++l)
                for(int k=l;k<=n;++k)
                    for(int r=k;r<=n;++r)
                    {
                        auto b=a;
                        fill(b.begin()+l-1,b.begin()+r,k);
                        T.insert(b);
                    }
        }
        if(S.size()==T.size())
            break;
        swap(S,T);
    }
    vector<int>pw(n*n+10);
    int ans=0;
    for(auto a:S)
    {
        int sum=0;
        for(auto x:a)
            sum+=x;
        pw[sum]++;
        ans+=sum;
    }
//    cerr<<ans<<endl;
    for(int i=0;i<=n*n;++i)
        cerr<<pw[i]<<" \n"[i==n*n];
//    cout<<ans<<endl;
//    int a,b;
//    cin>>a>>b;
//    int k=abs(a-b);
//    ll ans=1LL*a*b;
//    if(a==b)
//        ans=a;
//    auto calc=[&](int d)
//    {
//        int x=(a+d-1)/d*d,y=(b+d-1)/d*d;
////        assert(x-a==y-b);
//        ans=min(ans,1LL*x/d*y);
//    };
//    for(int d=1;1LL*d*d<=k;++d)
//        if(k%d==0)
//        {
//            calc(d);
//            calc(k/d);
//        }
//    cout<<ans<<endl;
//    cerr<<n<<' '<<S.size()<<endl;
}
void bf()
{
    int n=4,p;
    cin>>n>>p;

//    int n=5;
    auto vaild=[&](vector<int>a)
    {
        a.insert(a.begin(),0);
        vector<vector<int> >dp(n+1,vector<int>(n+1));
        for(int i=1;i<=n;++i)
        {
            if(a[i]==0||a[i]==i)
                dp[i][i]=1;
            dp[i][i-1]=1;
        }
        auto zero=[&](int l,int r)->bool
        {
            for(int i=l;i<=r;++i)
                if(a[i]==0)
                    return 1;
            return 0;
        };
//        if(0)
        for(int d=2;d<=n;++d)
            for(int l=1;l+d-1<=n;++l)
            {
                int r=l+d-1;
                for(int k=l;k<r;++k)
                    dp[l][r]=dp[l][r]|(dp[l][k]&dp[k+1][r]);
                if(l<=a[l]&&a[l]<=r&&!zero(l,a[l]))
                    dp[l][r]=dp[l][r]|dp[l+1][r];
                if(l<=a[r]&&a[r]<=r&&!zero(a[r],r))
                    dp[l][r]=dp[l][r]|dp[l][r-1];
//                auto chk=[&](int k)
//                {
//                    bool flag=0,ret=0;
//                    for(int i=l;i<=r;++i)
//                        if(a[i]==k)
//                            flag=1;
//                    if(flag)
//                    {
//                        ret=1;
//                        int las=l-1;
//                        for(int i=l;i<=r;++i)
//                            if(a[i]==k)
//                                ret=ret&dp[las+1][i-1],las=i;
//                    }
//                    return ret;
//                };
//                dp[l][r]=chk(0);
//                if(!dp[l][r])
//                {
//                    if(l<=a[l]&&a[l]<=r)
//                        dp[l][r]=dp[l+1][r];
//                    if(l<=a[r]&&a[r]<=r)
//                        dp[l][r]=dp[l][r]|dp[l][r-1];
//                }
            }
        if(0)
        for(int d=2;d<=n;++d)
            for(int l=1;l+d-1<=n;++l)
            {
                int r=l+d-1;
                int mn=l;
                for(int i=l;i<=r;++i)
                    if(a[i]<a[mn])
                        mn=i;
                if(mn==l)
                    dp[l][r]|=(dp[l][l]||l<=a[l]&&a[l]<=r&&!zero(l,a[l]))&&dp[l+1][r];
                else if(mn==r)
                    dp[l][r]|=(dp[r][r]||l<=a[r]&&a[r]<=r&&!zero(a[r],r))&&dp[l][r-1];
                else
                    dp[l][r]|=dp[l][mn-1]&&dp[mn][mn]&&dp[mn+1][r];
                mn=l;
                for(int i=l;i<=r;++i)
                    if(a[i]<=a[mn])
                        mn=i;
                if(mn==l)
                    dp[l][r]|=(dp[l][l]||l<=a[l]&&a[l]<=r&&!zero(l,a[l]))&&dp[l+1][r];
                else if(mn==r)
                    dp[l][r]|=(dp[r][r]||l<=a[r]&&a[r]<=r&&!zero(a[r],r))&&dp[l][r-1];
                else
                    dp[l][r]|=dp[l][mn-1]&&dp[mn][mn]&&dp[mn+1][r];
//                cerr<<l<<' '<<r<<' '<<dp[l][r]<<endl;
            }
        return dp[1][n];
    };
    set<vector<int> >S;
    {
        vector<int>a(n);
        for(auto&x:a)
            cin>>x;
        S.insert(a);
    }
    for(;;)
    {
        auto T=S;
        for(auto a:S)
        {
            for(int l=1;l<=n;++l)
                for(int k=l;k<=n;++k)
                    for(int r=k;r<=n;++r)
                    {
                        auto b=a;
                        fill(b.begin()+l-1,b.begin()+r,k);
                        T.insert(b);
                    }
        }
        if(S.size()==T.size())
            break;
        swap(S,T);
    }
    if(0)
    {
        vector<int>a(n);
        auto dfs=[&](auto&&self,int i)->void
        {
            if(i==n)
            {
                if(S.count(a)!=vaild(a))
//                if(S.count(a))
                {
                    cerr<<S.count(a)<<' '<<vaild(a)<<endl;
                    for(int x:a)
                        cerr<<x<<' ';
                    cerr<<endl;
                }
                assert(S.count(a)==vaild(a));
            }
            else
            {
                for(int j=0;j<=n;++j)
                {
                    a[i]=j;
                    self(self,i+1);
                }
            }
        };
        dfs(dfs,0);
    }
    vector<int>pw(n*n+10);
    pw[0]=1;
    for(int i=1;i<=n*n;++i)
        pw[i]=1LL*pw[i-1]*p%mod;
    int ans=0;
    for(auto a:S)
    {
        int sum=0;
        for(auto x:a)
            sum+=x;
        ans+=pw[sum];
        if(ans>=mod)
            ans-=mod;
    }
    cout<<ans<<endl;
//    int a,b;
//    cin>>a>>b;
//    int k=abs(a-b);
//    ll ans=1LL*a*b;
//    if(a==b)
//        ans=a;
//    auto calc=[&](int d)
//    {
//        int x=(a+d-1)/d*d,y=(b+d-1)/d*d;
////        assert(x-a==y-b);
//        ans=min(ans,1LL*x/d*y);
//    };
//    for(int d=1;1LL*d*d<=k;++d)
//        if(k%d==0)
//        {
//            calc(d);
//            calc(k/d);
//        }
//    cout<<ans<<endl;
//    cerr<<n<<' '<<S.size()<<endl;
}
void solve()
{
    int n,p;
    cin>>n>>p;
    constexpr int mod=1e9+7;
    vector<vector<int> >dp(n+10,vector<int>(n+10));
    for(int i=1;i<=n;++i)
        dp[i][i]=p*2%mod;
    for(int d=2;d<=n;++d)
        for(int l=1;l+d-1<=n;++l)
        {
            int r=l+d-1;
            for(int k=l;k<r;++k)
                dp[l][r]=(dp[l][r]+1LL*dp[l][k]*dp[k+1][r]);
        }
}
int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
//    for(int i=1;i<=6;++i)
//        test(i);
    int c,t;
    cin>>c>>t;
    while(t--)
        bf();
    return 0;
}
