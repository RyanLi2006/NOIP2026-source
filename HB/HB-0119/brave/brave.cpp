#include<bits/stdc++.h>
#define fi first
#define se second
#define ls u<<1
#define rs u<<1|1
#define loop(i,a,b) for(int i=(int)(a);i<=(int)(b);i++)
#define rloop(i,a,b) for(int i=(int)(a);i>=(int)(b);i--)
#define lowbit(x) ((x)&(-x))
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
typedef double db;

const int N=5e5+5;
const ll inf=1e18;

/*
I'm sorry that I made such a mess...
Maybe it didn't meet anyone's expectation.
If I could have 4.5h again I might write more subtask so that I could have 1=.
But I realized that way I couldn't get my favourite answer...
Thanks.Bye...
What's a pity.
*/

int n,Q;
struct node{
    ll x,a;
}qwq[N];
bool cmp_node(node u,node v){
    return u.x<v.x;
}
ll sum[N];
vector<int>vec1,vec2;
int find_l(ll y){
    if(y>qwq[n].x)return n+1;
    return lower_bound(vec1.begin(),vec1.end(),y)-vec1.begin()+1;
}
int find_r(ll y){
    if(y<qwq[1].x)return 0;
    return n-(lower_bound(vec2.begin(),vec2.end(),-y)-vec2.begin());
}
struct qry{
    ll b,y,r;
    int id;
    ll ans;
}q[N];
bool cmp_qry(qry u,qry v){
    return u.y<v.y;
}
bool cmp_ans(qry u,qry v){
    return u.id<v.id;
}

struct Seg{
    int l,r;
    ll x,lazy;
};
struct SegTree{ // 1:pre,2:suf
    Seg tr[N<<2];
    void pushup(int u){
        tr[u].x=max(tr[ls].x,tr[rs].x);
        return;
    }
    void pushdown(int u){
        ll d=tr[u].lazy;
        tr[ls].x+=d,tr[rs].x+=d;
        tr[ls].lazy+=d,tr[rs].x+=d;
        tr[u].lazy=0;
        return;
    }
    void build(int u,int l,int r){
        tr[u].l=l,tr[u].r=r;
        tr[u].lazy=0;
        if(l==r){
            tr[u].x=0;
            return;
        }
        int mid=(l+r)>>1;
        build(ls,l,mid),build(rs,mid+1,r);
        pushup(u);
        return;
    }
    void update(int u,int L,int R,ll d){
        int l=tr[u].l,r=tr[u].r;
        if(L<=l&&r<=R){
            tr[u].x+=d,tr[u].lazy+=d;
            return;
        }
        pushdown(u);
        int mid=(l+r)>>1;
        if(L<=mid)update(ls,L,R,d);
        if(mid<R)update(rs,L,R,d);
        pushup(u);
        return;
    }
    ll query(int u,int L,int R){
        int l=tr[u].l,r=tr[u].r;
        if(L<=l&&r<=R)return tr[u].x;
        pushdown(u);
        int mid=(l+r)>>1;
        ll res=-inf;
        if(L<=mid)res=max(res,query(ls,L,R));
        if(mid<R)res=max(res,query(rs,L,R));
        return res;
    }
}sgt1,sgt2;

pair<int,ll>get_right(ll b,ll y,ll r){ // xiang you,ting zhi shi
    int st=find_l(y);
    int ql=max(0,st-1),qr=find_r(y+r)+1;
    int res=max(0,st-1);
    while(ql<qr){
        int mid=(ql+qr+1)>>1;
        if(b>=sgt2.query(1,st,mid))res=mid,ql=mid+1;
        else qr=mid-1;
    }
    if(b>=sgt2.query(1,st,res))res++;
    return {res,b+sum[res-1]-sum[st-1]};
}
pair<int,ll>get_left(ll b,ll y,ll r){ // xiang zuo,ting zhi shi
    int st=find_r(y-1);
    int ql=find_l(y-r),qr=st;
    int res=st;
    while(ql<qr){
        int mid=(ql+qr)>>1;
        // cout<<mid<<' '<<st<<' '<<sgt1.query(1,mid,st)<<'\n';
        if(b>=sgt1.query(1,mid,st))res=mid,qr=mid-1;
        else ql=mid+1;
    }
    if(b>=sgt1.query(1,res,st))res--;
    return {res,b+sum[st]-sum[res+1]};
}

void solve(){
    cin>>n>>Q;
    loop(i,1,n)cin>>qwq[i].a;
    loop(i,1,n)cin>>qwq[i].x;
    vec1.clear(),vec2.clear();
    loop(i,1,n){
        vec1.push_back(qwq[i].x);
        vec2.push_back(-qwq[i].x);
    }
    sort(qwq+1,qwq+1+n,cmp_node);
    sort(vec1.begin(),vec1.end());
    sort(vec2.begin(),vec2.end());
    sum[0]=0;
    loop(i,1,n+1)sum[i]=sum[i-1]+qwq[i].a;

    loop(i,1,Q){
        cin>>q[i].b>>q[i].y>>q[i].r;
        q[i].id=i;
    }
    sort(q+1,q+1+Q,cmp_qry);

    sgt1.build(1,1,n),sgt2.build(1,1,n);
    loop(i,1,n){
        sgt1.update(1,i,i,qwq[i].a);
        sgt1.update(1,1,i-1,-qwq[i].a);
    }

    int pos1=n,pos2=n;
    rloop(i,Q,1){
        // cout<<"query:"<<q[i].b<<' '<<q[i].y<<' '<<q[i].r<<'\n';
        if(q[i].y>qwq[n].x||q[i].y+q[i].r<qwq[1].x){
            q[i].ans=q[i].b;
            continue;
        }
        // cout<<q[i].y<<' '<<q[i].y+q[i].r<<' '<<find_l(q[i].y)<<' '<<find_r(q[i].y+q[i].r)<<'\n';
        if(find_l(q[i].y)>find_r(q[i].y+q[i].r)){
            q[i].ans=q[i].b;
            continue;
        }
        while(pos1>=find_l(q[i].y)-1){
            sgt1.update(1,1,pos1-1,qwq[pos1].a);
            pos1--;
        }
        while(pos2>=find_l(q[i].y)){
            sgt2.update(1,pos2,pos2,qwq[pos2].a);
            sgt2.update(1,pos2+1,n,-qwq[pos2].a);
            pos2--;
        }
        pair<int,ll>right=get_right(q[i].b,q[i].y,q[i].r);
        // cout<<"Right: "<<right.fi<<' '<<right.se<<'\n';
        if(right.fi>find_r(q[i].y+q[i].r)||q[i].r<=0ll||find_r(q[i].y+q[i].r)<right.fi){
            q[i].ans=right.se;
            continue;
        }
        q[i].r-=2ll*(qwq[right.fi].x-q[i].y);
        q[i].b=right.se;
        pair<int,ll>left=get_left(q[i].b,q[i].y,q[i].r);
        // cout<<"Left: "<<left.fi<<' '<<left.se<<'\n';
        q[i].ans=left.se;
    }
    sort(q+1,q+1+Q,cmp_ans);
    loop(i,1,Q)cout<<q[i].ans<<' ';
    cout<<'\n';
    // cout<<"----------------\n";
    return;
}

int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    int c,T; cin>>c>>T;
    // cout<<"----------------\n";
    while(T--)solve();
    return 0;
}
// g++ brave.cpp -o a -O2 -std=c++14 -static -Wall -Wextra
/*
0 1
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

*/