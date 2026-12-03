#include<bits/stdc++.h>
using namespace std;
using ll=long long;
using vi=vector<int>;
using vl=vector<ll>;
using pi=pair<ll,ll>;
#define pb push_back
#define fi first
#define se second
#define be begin()
#define ed end()
vl a,x,s;
int lg[200005];
ll st[200005][20];
void solve()
{
    int n,q,i,j;
    cin>>n>>q;
    set<ll>ss;
    map<ll,int>z;
    a.clear();
    a.resize(n+1);
    x.clear();
    x.resize(n+1);
    for(i=1;i<=n;i++)
    {
        cin>>a[i];
    }
    for(i=1;i<=n;i++)
    {
        cin>>x[i];
        ss.insert(x[i]);
        z[x[i]]=a[i];
    }
    set<ll>s;
    while(q--)
    {
        s.clear();
        s=ss;
        ll b,y,r;
        cin>>b>>y>>r;
        int fx=1;
        int cnt=0;
        while(1)
        {
            // cout<<"ok"<<'\n';
            cnt++;
            if(cnt>n+1) break;
            if(fx==1)
            {
                auto it=s.upper_bound(y);
                if(it==s.ed)
                {
                    break;
                }
                ll t=*it-y;
                if(t>r) break;
                r-=t;
                y=*it;
                if(b>=z[*it])
                {
                    b+=z[*it];
                    s.erase(it);
                }
                else
                {
                    fx=0;
                }
            }
            else
            {
                auto it=s.lower_bound(y);
                if(it==s.be)
                {
                    break;
                }
                --it;
                ll t=y-(*it);
                if(t>r) break;
                r-=t;
                y=*it;
                if(b>=z[*it])
                {
                    b+=z[*it];
                    s.erase(it);
                }
                else
                {
                    fx=1;
                }
            }
        }
        cout<<b<<' ';
    }
    cout<<'\n';
}
ll query(int l,int r)
{
    int lgg=lg[r-l+1];
    // cout<<l<<' '<<r<<" "<<lgg<<' '<<1<<' '<<1<<'\n';
    return max(st[l][lgg],st[r-(1<<lgg)+1][lgg]);
    return 0;
}
void solvec()
{
    int n,q,i,j;
    cin>>n>>q;
    a.clear();
    a.resize(n+1);
    s.clear();
    s.resize(n+1,0);
    x.clear();
    x.resize(n+1);
    for(i=1;i<=n;i++)
    {
        cin>>a[i];
        s[i]=s[i-1]+a[i];
    }
    for(i=1;i<=n;i++)
    {
        cin>>x[i];
    }
    ll cnt=0;
    for(i=1;i<=n;i++)
    {
        st[i][0]=a[i]-cnt;
        cnt+=a[i];
    }
    for(i=1;i<20;i++)
    {
        for(j=1;j+(1<<i)-1<=n;j++)
        {
            st[j][i]=max(st[j][i-1],st[j+(1<<(i-1))][i-1]);
        }
    }
    while(q--)
    {
        ll b,y,r;
        cin>>b>>y>>r;
        ll l=1,rr=n,mid;
        if(b<query(1,n))
        {
            while(l<rr)
            {
                mid=(l+rr)/2;
                if(query(l,mid)>b)
                {
                    rr=mid;
                }
                else l=mid+1;
            }
        }
        else
        {
            auto it=upper_bound(x.be+1,x.ed,y+r);
            it--;
            int k=it-x.be;
            cout<<b+s[k]<<' ';
            continue;
        }
        if(x[l-1]-y<=r)
        {
            cout<<b+s[l-1]<<' ';
        }
        else
        {
            auto it=upper_bound(x.be+1,x.ed,y+r);
            it--;
            int k=it-x.be;
            cout<<b+s[k]<<' ';
        }
        
    }
    cout<<'\n';
}
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    int c,t;
    cin>>c>>t;
    lg[1]=0;
    for(int i=2;i<=200000;i++)
    {
        lg[i]=lg[i/2]+1;
    }
    if(c>=15&&c<=17)
    {
        while(t--)
        {
            solvec();
        }
        return 0;
    }
    while(t--)
    {
        solve();
    }
    return 0;
}
/*
15 1
5 1
2 4 1 10 1
1 2 5 8 13
2 0 10
*/