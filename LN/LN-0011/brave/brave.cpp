#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+10;
int n,q,pre[N];
struct node{
    int val,x;
}a[N];
struct Segment{
    struct node{
        int l,r,mx;
    }tr[N<<2];
    void pushup(int id){
        tr[id].mx=max(tr[id*2].mx,tr[id*2+1].mx);
    }
    void build(int op,int id,int l,int r){
        tr[id].l=l,tr[id].r=r;
        if(l==r){
            if(op==1) tr[id].mx=a[l].val-pre[l-1];
            else tr[id].mx=a[l].val+pre[l];
        }else{
            int mid=(l+r)>>1;
            build(op,id*2,l,mid);build(op,id*2+1,mid+1,r);
            pushup(id);
        }
    }
    int query_max(int id,int x,int y){
        int l=tr[id].l,r=tr[id].r;
        if(x<=l && y>=r){
            return tr[id].mx;
        }else{
            int mid=(l+r)>>1,res=-1e18;
            if(x<=mid) res=max(res,query_max(id*2,x,y));
            if(y>=mid+1) res=max(res,query_max(id*2+1,x,y));
            return res;
        }
    }
    int query_R(int id,int x,int k){
        int l=tr[id].l,r=tr[id].r;
        if(l==r && l>=x) return l;
        else{
            int mid=(l+r)>>1;
            if(x<=mid){
                if(query_max(1,x,mid)>k) return query_R(id*2,x,k);
                else return query_R(id*2+1,x,k);
            }
            if(x>=mid+1) return query_R(id*2+1,x,k);
        }
    }
    int query_L(int id,int x,int k){
        int l=tr[id].l,r=tr[id].r;
        if(l==r && l<=x) return l;
        else{
            int mid=(l+r)>>1;
            if(x>=mid+1){
                if(query_max(1,mid+1,x)>k) return query_L(id*2+1,x,k);
                else return query_L(id*2,x,k);
            }
            if(x<=mid) return query_L(id*2,x,k);
        }
    }
}t,t2;
void solve(){
    cin>>n>>q;
    for(int i=2;i<=n+1;i++) cin>>a[i].val;
    for(int i=2;i<=n+1;i++) cin>>a[i].x;
    a[1].x=-1e17;a[1].val=1e17;a[n+2].x=1e17;a[n+2].val=1e17;
    for(int i=1;i<=n+2;i++) pre[i]=pre[i-1]+a[i].val;
    t.build(1,1,1,n+2);t2.build(-1,1,1,n+2);
    for(int i=1,b,y,r;i<=q;i++){
        cin>>b>>y>>r;
        if(y>a[n+1].x) {cout<<b<<' ';continue;}
        int L=1,R=n+2,p=0;
        while(L<=R){
            int mid=(L+R)>>1;
            if(a[mid].x>=y) p=mid,R=mid-1;
            else L=mid+1;
        }
        //cout<<"p:"<<p<<'\n';
        int num=b-pre[p-1];
        int PR=t.query_R(1,p,num);
        //cout<<"pr:"<<PR<<" ";
        if(PR==n+2){
            L=p,R=PR;int ans=-1;
            while(L<=R){
                int mid=(L+R)>>1;
                if(a[mid].x-y <=r) ans=mid,L=mid+1;
                else R=mid-1;
            }
            if(ans==-1) cout<<b<<' ';
            else cout<<b+pre[ans]-pre[p-1]<<' ';
            continue;
        }
        int bb=b+pre[PR-1]-pre[p-1];
        int PL=t2.query_L(1,p-1,bb+pre[p-1]);
        //cout<<"pl:"<<PL<<'\n';
        if(PL>=PR){
            cout<<b<<' ';
            continue;
        }
        int len1=a[PR].x-y,len2=y-a[PL].x;
        if(r<=len1){
            L=p,R=PR-1;int ans=-1;
            while(L<=R){
                int mid=(L+R)>>1;
                if(a[mid].x-y <=r) ans=mid,L=mid+1;
                else R=mid-1;
            }
            cout<<b+pre[ans]-pre[p-1]<<' ';
        }else if(r<=2*len1) cout<<bb<<' ';
        else {
            r-=2*len1;
            L=PL+1,R=p-1;int ans=-1;
            while(L<=R){
                int mid=(L+R)>>1;
                if(y-a[mid].x <=r) ans=mid,R=mid-1;
                else L=mid+1;
            }
            cout<<bb+pre[p-1]-pre[ans-1]<<' ';
        }
    }
    cout<<'\n';
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,T;cin>>c>>T;
    for(int _=1;_<=T;_++) solve();
    return 0;
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/