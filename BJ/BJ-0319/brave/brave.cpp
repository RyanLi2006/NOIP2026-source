#include <bits/stdc++.h>
#define int long long
using namespace std;

int c,t;
int n,q;
int b,y,r;
int x[500005];
int maxx[500005<<2],sum[500005<<2],laz[500005<<2];
int lisan[500005];

struct node{
    int power,pos;
}mas[500005];

/*int lowbit(int x){
    return x&(-x);
}
void add(int x,int w){
    for(;x<=n;x+=lowbit(x)){
        sum[x]+=w;
    }
}
int querysum(int x){
    int res=0;
    for(;x>0;x-=lowbit(x)) res+=sum[x];
    return res;
}*/

void build(int p,int l,int r){
    if(l==r){
        maxx[p]=mas[lisan[l]].power;
        sum[p]=mas[lisan[l]].power;
        return;
    }
    int mid=(l+r)>>1;
    build(p<<1,l,mid);
    build(p<<1|1,mid+1,r);
    maxx[p]=max(maxx[p],max(maxx[p<<1],maxx[p<<1|1]));
    sum[p]=sum[p<<1]+sum[p<<1|1];
}
void pushdown(int p,int l,int r){
    int mid=(l+r)>>1;
    if(laz[p]!=-1){
        maxx[p<<1]=laz[p];
        laz[p<<1]=laz[p];
        sum[p<<1]=laz[p];
        maxx[p<<1|1]=laz[p];
        laz[p<<1|1]=laz[p];
        sum[p<<1|1]=laz[p];
    }
    laz[p]=-1;
}
void insert(int p,int l,int r,int ql,int qr,int w){
    if(ql<=l&&r<=qr){
        maxx[p]=w;
        laz[p]=w;
        return;
    }
    pushdown(p,l,r);
    int mid=(l+r)>>1;
    if(ql<=mid) insert(p<<1,l,mid,ql,qr,w);
    if(qr>mid) insert(p<<1|1,mid+1,r,ql,qr,w);
    maxx[p]=max(maxx[p<<1],maxx[p<<1|1]);
    sum[p]=sum[p<<1]+sum[p<<1|1];
}
int querymax(int p,int l,int r,int ql,int qr){
    if(ql<=l&&r<=qr){
        return maxx[p];
    }
    pushdown(p,l,r);
    int mid=(l+r)>>1;
    int res=0;
    if(ql<=mid) res=max(res,querymax(p<<1,l,mid,ql,qr));
    if(qr>mid) res=max(res,querymax(p<<1|1,mid+1,r,ql,qr));
    return res;
}
int querysum(int p,int l,int r,int ql,int qr){
    if(ql<=l&&r<=qr){
        return sum[p];
    }
    pushdown(p,l,r);
    int mid=(l+r)>>1;
    int res=0;
    if(ql<=mid) res+=querysum(p<<1,l,mid,ql,qr);
    if(qr>mid) res+=querysum(p<<1|1,mid+1,r,ql,qr);
    return res;
}


signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>mas[i].power;
        for(int i=1;i<=n;i++){
            cin>>x[i];
            mas[i].pos=x[i];
        }
        memset(sum,0,sizeof sum);
        memset(maxx,0,sizeof maxx);
        memset(laz,-1,sizeof laz);
        sort(x+1,x+1+n);
        for(int i=1;i<=n;i++) lisan[lower_bound(x+1,x+1+n,mas[i].pos)-x]=i;
        build(1,1,n);
        for(int i=1;i<=q;i++){
            cin>>b>>y>>r;
            int dir=1;
            int endpos=y;
            while(r>0){
                int yuan=endpos;
                int lisanendpos=lower_bound(x+1,x+1+n,endpos)-x;
                if(dir==1){
                    int l=y,rr=y+r;
                    while(l<=rr){
                        int mid=(l+rr)>>1;
                        int lisanposy=lower_bound(x+1,x+1+n,y)-x;
                        int lisanposmid=lower_bound(x+1,x+1+n,mid)-x;
                        if(querymax(1,1,n,lisanposy,lisanposmid)<=b){
                            endpos=mid;
                            l=mid+1;
                        }else{
                            rr=mid-1;
                        }
                    }
                }
                if(dir==0){
                    int l=y-r,rr=y;
                    int lisanposy=lower_bound(x+1,x+1+n,endpos)-x;
                    while(l<=r){
                        int mid=(l+r)>>1;
                        int lisanposmid=lower_bound(x+1,x+1+n,mid)-x;
                        if(querymax(1,1,n,lisanposmid,lisanposy)<=b){
                            endpos=mid;
                            rr=mid-1;
                        }else{
                            l=mid+1;
                        }
                    }
                }
                //endpos
                if(endpos>yuan){
                    r-=(endpos-yuan);
                    int lisanyuan=lower_bound(x+1,x+1+n,yuan)-x;
                    int lisanendpos=lower_bound(x+1,x+1+n,endpos)-x;
                    b+=querysum(1,1,n,lisanyuan,lisanendpos-1);
                    insert(1,1,n,lisanyuan,lisanendpos,0);
                }else if(yuan>endpos){
                    r-=(yuan-endpos);
                    int lisanyuan=lower_bound(x+1,x+1+n,yuan)-x;
                    int lisanendpos=lower_bound(x+1,x+1+n,endpos)-x;
                    b+=querysum(1,1,n,lisanendpos+1,lisanyuan);
                    insert(1,1,n,lisanendpos,lisanyuan,0);
                }else{
                    dir=(dir^1);
                }
                //cout<<endl<<querysum(1,1,n,1,n)<<" "<<querymax(1,1,n,1,n)<<endl;
                cout<<endpos<<endl;
            }
            cout<<b<<" ";
        }
        cout<<endl;
    }
    return 0;
}
/*0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2*/
