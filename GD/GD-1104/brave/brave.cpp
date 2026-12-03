#include<algorithm>
#include<iostream>
#include<vector>
using namespace std;
using ll=long long;
class SegmentTree
{
    const int size;
    vector<ll> nodes;
    const vector<ll>& data;
    void build(const int now,const int nowL,const int nowR)
    {
        if(nowL==nowR)
        {
            nodes[now]=data[nowL];
        }
        else
        {
            const int mid=(nowL+nowR)>>1;
            build(now<<1,nowL,mid);
            build(now<<1|1,mid+1,nowR);
            nodes[now]=nodes[now<<1]+nodes[now<<1|1];
        }
    }
    void update_node(const int obj,const ll diff,const int now,const int nowL,const int nowR)
    {
        if(nowL==nowR)
        {
            nodes[now]+=diff;
        }
        else
        {
            const int mid=(nowL+nowR)>>1;
            if(obj<=mid)
            {
                update_node(obj,diff,now<<1,nowL,mid);
            }
            else
            {
                update_node(obj,diff,now<<1|1,mid+1,nowR);
            }
            nodes[now]=nodes[now<<1]+nodes[now<<1|1];
        }
    }
    ll query_range(const int objL,const int objR,const int now,const int nowL,const int nowR)
    {
        if(objL<=nowL&&nowR<=objR)
        {
            return nodes[now];
        }
        else
        {
            const int mid=(nowL+nowR)>>1;
            ll res=0;
            if(objL<=mid)
            {
                res+=query_range(objL,objR,now<<1,nowL,mid);
            }
            if(objR>mid)
            {
                res+=query_range(objL,objR,now<<1|1,mid+1,nowR);
            }
            return res;
        }
    }

public:
    SegmentTree(const int si,const vector<ll>& datum):size(si),data(datum)
    {
        nodes.resize(size<<2|1);
        build(1,1,size);
    }
    void update_node(const int obj,const ll diff)
    {
        update_node(obj,diff,1,1,size);
    }
    ll query_range(const int objL,const int objR)
    {
        return query_range(objL,objR,1,1,size);
    }
};
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int c,t;
    cin>>c>>t;
    bool B=(c==3||(10<=c&&c<=12));
    while(t--)
    {
        int n,q;
        cin>>n>>q;
        vector<pair<ll,ll>> m(n+1);
        vector<ll> a(n+1);
        for(int i=1;i<=n;i++)
        {
            cin>>m[i].second;
            a[i]=m[i].second;
        }
        SegmentTree s(n,a);
        for(int i=1;i<=n;i++)
        {
            cin>>m[i].first;
        }
        for(int i=1;i<=q;i++)
        {
            ll b,y,r;
            cin>>b>>y>>r;
            vector<bool> visited(n+1);
            int now=lower_bound(m.begin()+1,m.end(),make_pair(y,0ll))-m.begin();
            ll last=0;
            if(now>0&&now<m.size())
            {
                r-=(m[now].first-y);
                bool flag=true;
                while(r>=0&&now>0&&now<m.size())
                {
                    if(B&&b>=30)
                    {
                        if(flag)
                        {
                            int nxt=upper_bound(m.begin()+1,m.end(),make_pair(m[now].first+r,31ll))-m.begin()-1;
                            b+=s.query_range(now,nxt);
                        }
                        else
                        {
                            int pre=lower_bound(m.begin()+1,m.end(),make_pair(m[now].first-r,31ll))-m.begin();
                            b+=s.query_range(pre,now);
                        }
                        break;
                    }
                    if(b>=(visited[now]?0:m[now].second))
                    {
                        b+=(visited[now]?0:m[now].second);
                        visited[now]=true;
                        s.update_node(now,0);
                    }
                    else
                    {
                        flag=!flag;
                        if(b==last) break;
                        else last=b;
                    }
                    if(flag)
                    {
                        now++;
                        if(now>=m.size())
                        {
                            break;
                        }
                        else
                        {
                            r-=m[now].first-m[now-1].first;
                        }
                    }
                    else
                    {
                        now--;
                        if(now<=0)
                        {
                            break;
                        }
                        else
                        {
                            r-=m[now+1].first-m[now].first;
                        }
                    }
                }
            }
            cout<<b<<' ';
        }
        cout<<'\n';
    }
}

