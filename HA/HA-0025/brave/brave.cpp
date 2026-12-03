#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
//#define endl '
void bf()
{
    int n,Q;
    cin>>n>>Q;
    vector<int>a(n+10),X(n+10);
    for(int i=1;i<=n;++i)
        cin>>a[i];
    for(int i=1;i<=n;++i)
        cin>>X[i];
    while(Q--)
    {
        ll b,m;
        int y,fc=1,idx[2];
        cin>>b>>y>>m;
        idx[1]=lower_bound(X.begin()+1,X.begin()+n+1,y)-X.begin();
        idx[0]=idx[1]-1;
//        if(r>n||X[r]-y>m)
//        {
//            cout<<b<<endl;
//            continue;
//        }
//        idx=r,m-=X[r]-y,y=X[r];
        for(;;)
        {
            int i=idx[fc];
            if(i>n||i<1)
                break;
            if(abs(y-X[i])>m)
                break;
            m-=abs(y-X[i]);
            y=X[i];
            if(b>=a[i])
                b+=a[i],idx[fc]+=fc?1:-1;
            else
            {
                fc=!fc;
                if(b<a[idx[fc]])
                    break;
            }
        }
        cout<<b<<" \n"[!Q];
    }
}
void solve()
{
    int n,Q;
    cin>>n>>Q;
    vector<int>a(n+10),X(n+10);
    vector<array<int,2> >jump(n+10);
    vector<ll>pref(n+10);
//    vector<array<ll,2> >sum(n+10);
    for(int i=1;i<=n;++i)
        cin>>a[i],pref[i]=pref[i-1]+a[i],jump[i][0]=jump[i][1]=i;
    auto sum=[&](int l,int r)->ll
    {
        if(l>r)
            swap(l,r);
        return pref[r]-pref[l-1];
    };
    for(int i=1;i<=n;++i)
        cin>>X[i];
    {
        stack<int>stk;
//        stk.push(1);
        for(int i=1;i<=n;++i)
        {
            while(!stk.empty()&&sum(stk.top()+1,i)+a[i]>=a[stk.top()])
                stk.pop();
            if(stk.empty())
                jump[i][0]=1;
            else
                jump[i][0]=stk.top()+1;
//            {
//                ll x=a[i];
//                int j=i;
//                for(;j&&x>=a[j];x+=a[j--]);
//                assert(j<jump[i][0]);
//            }
            stk.push(i);
//            if(a[i-1]<=a[i]*2)
//                jump[i][0]=jump[i-1][0];//,sum[i][0]+=sum[i-1][0];
        }
    }
    {
        stack<int>stk;
        for(int i=n;i;--i)
        {
            while(!stk.empty()&&sum(i,stk.top()-1)+a[i]>=a[stk.top()])
                stk.pop();
            if(stk.empty())
                jump[i][1]=n;
            else
                jump[i][1]=stk.top()-1;
            stk.push(i);
//            {
//                ll x=a[i];
//                int j=i;
//                for(;j<=n&&x>=a[j];x+=a[j++]);
//                assert(j>jump[i][1]);
//            }
//            if(a[i+1]<=a[i]*2)
//                jump[i][1]=jump[i+1][1];//,sum[i][1]+=sum[i+1][1];
        }
    }
    while(Q--)
    {
        ll b,m;
//        ll cnt=0;
        int y,fc=1,idx[2];
        cin>>b>>y>>m;
        idx[1]=lower_bound(X.begin()+1,X.begin()+n+1,y)-X.begin();
        idx[0]=idx[1]-1;
//        if(r>n||X[r]-y>m)
//        {
//            cout<<b<<endl;
//            continue;
//        }
//        idx=r,m-=X[r]-y,y=X[r];
        for(;;)
        {
//            ++cnt;
            int i=idx[fc];
            if(i>n||i<1)
                break;
            if(abs(y-X[i])>m)
                break;
//            cerr<<i<<' ';
            m-=abs(y-X[i]);
            y=X[i];
            if(b>=a[i])
            {
                int j=jump[i][fc];
                if(abs(y-X[j])<=m)
                {
                    m-=abs(y-X[j]);
                    b+=sum(i,j);
                    y=X[j];
                    idx[fc]=j+(fc?1:-1);
                }
                else
                {
                    int k=fc?upper_bound(X.begin()+i,X.begin()+j,y+m)-X.begin()-1:lower_bound(X.begin()+j,X.begin()+i,y-m)-X.begin();
                    b+=sum(i,k);
                    break;
                }
//                b+=a[i],idx[fc]+=fc?1:-1;
            }
            else
            {
                fc=!fc;
                if(b<a[idx[fc]])
                    break;
            }
        }
//        cerr<<cnt<<' '<<"ANS="<<b<<endl;
//        assert(cnt<1000);
        cout<<b<<" \n"[!Q];
//        if(cnt>1e9)
//            cerr<<cnt<<endl;
//        cerr<<cnt<<endl;
    }
}
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--)
        solve();
    return 0;
}
