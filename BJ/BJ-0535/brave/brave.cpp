#include<bits/stdc++.h>
using namespace std;
#define int long long
// #define tiao
const int N=5e5+5,inf=0x3f3f3f3f3f3f3f3f;
int C,T,n,q,tot,a[N],x[N],sum[N],tmpl[N],tmpr[N],ps[N],t0[N],t1[N],tr0[N<<2],tr1[N<<2];
void build0(int l,int r,int p){
    if(l==r){
        tr0[p]=t0[l];
        return;
    }int mid=(l+r)>>1;
    build0(l,mid,p<<1);
    build0(mid+1,r,p<<1|1);
    tr0[p]=min(tr0[p<<1],tr0[p<<1|1]);
}int query0(int l,int r,int p,int mn){
    if(l==r)return(t0[l]>=mn)?l:-inf;
    int mid=(l+r)>>1;
    if(tr0[p<<1]>=mn)return max(mid,query0(mid+1,r,p<<1|1,mn));
    return query0(l,mid,p<<1,mn);
}void build1(int l,int r,int p){
    if(l==r){
        tr1[p]=t1[l];
        return;
    }int mid=(l+r)>>1;
    build1(l,mid,p<<1);
    build1(mid+1,r,p<<1|1);
    tr1[p]=max(tr1[p<<1],tr1[p<<1|1]);
}int query1(int l,int r,int p,int mx){
    if(l==r)return(t1[l]<=mx)?l:inf;
    int mid=(l+r)>>1;
    if(tr1[p<<1|1]<=mx)return min(mid+1,query1(l,mid,p<<1,mx));
    return query1(mid+1,r,p<<1|1,mx);
}void get(int l,int r,int ql,int qr,int p){
    if(l>=ql&&r<=qr){
        ++tot;
        ps[tot]=p;
        tmpl[tot]=l;
        tmpr[tot]=r;
        return;
    }int mid=(l+r)>>1;
    if(qr<=mid)get(l,mid,ql,qr,p<<1);
    else if(ql>mid)get(mid+1,r,ql,qr,p<<1|1);
    else{
        get(l,mid,ql,qr,p<<1);
        get(mid+1,r,ql,qr,p<<1|1);
    }
}signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    cin>>C>>T;
    while(T--){
        cin>>n>>q;
        for(int i=1;i<=n;++i)cin>>a[i];
        for(int i=1;i<=n;++i)cin>>x[i];
        for(int i=1;i<=n;++i)sum[i]=sum[i-1]+a[i];
        for(int i=1;i<=n;++i)t0[i]=sum[i-1]-a[i];
        for(int i=1;i<=n;++i)t1[i]=sum[i]+a[i];
        x[n+1]=inf;
        sum[n+1]=sum[n];
        x[0]=-inf;
        build0(1,n,1);
        build1(1,n,1);
        while(q--){
            int b,y,R,f=0,dl=LLONG_MAX,dr=LLONG_MIN,lst0=0,lst1=0,best=0,l=1,r=n;
            cin>>b>>y>>R;
            #ifdef tiao
                int cnt=0;
            #endif
            while(true){
                #ifdef tiao
                    cout<<endl<<endl<<endl<<endl;
                    cout<<"b y r:"<<b<<' '<<y<<' '<<R<<endl;
                    cout<<"dl dr:"<<dl<<' '<<dr<<endl;
                    ++cnt;
                    cout<<"cnt="<<cnt<<endl;
                #endif
                if(!f){
                    f^=1;
                    if(lst0==b||y>x[n])break;
                    if(dl==LLONG_MAX){
                        l=1,r=n;
                        best=0;
                        while(l<=r){
                            int mid=(l+r)>>1;
                            if(x[mid]<=y){
                                best=mid;
                                l=mid+1;
                            }else r=mid-1;
                        }
                    }else{
                        int tmp=x[dr]-x[dl-1];
                        if(tmp>R)break;
                        R-=tmp;
                        best=dr;
                        y=x[dr];
                    }
                    #ifdef tiao
                        cout<<"best="<<best<<endl;
                    #endif
                    int mn=sum[best]-b,far=n;
                    if(x[best+1]-y>R)break;
                    if(a[best+1]>b){
                        R-=x[best+1]-y;
                        y=x[best+1];
                        lst0=b;
                        continue;
                    }l=best+1,r=n;
                    while(l<=r){
                        int mid=(l+r)>>1;
                        if(x[mid]-y<=R){
                            far=mid;
                            l=mid+1;
                        }else r=mid-1;
                    }
                    #ifdef tiao
                        cout<<"mn="<<mn<<endl;
                        cout<<"far="<<far<<endl;
                    #endif
                    tot=0;
                    get(1,n,best+1,far,1);
                    #ifdef tiao
                        cout<<"l and r:"<<endl;
                        for(int i=1;i<=tot;++i)cout<<tmpl[i]<<' '<<tmpr[i]<<endl;
                    #endif
                    int rgt=far+1;
                    for(int i=1;i<=tot;++i){
                        int p=ps[i];
                        #ifdef tiao
                            cout<<"now:"<<i<<' '<<tr0[p]<<endl;
                        #endif
                        if(tr0[p]<mn){
                            if(t0[tmpl[i]]>=mn)rgt=query0(tmpl[i],tmpr[i],p,mn)+1;
                            else rgt=tmpl[i];
                            break;
                        }
                    }
                    #ifdef tiao
                        cout<<"right="<<rgt<<endl;
                    #endif
                    R-=x[rgt]-y;
                    y=x[rgt];
                    if(dl==LLONG_MAX)b+=sum[rgt-1]-sum[best];
                    else b+=sum[rgt-1]-sum[dr];
                    dl=min(dl,best+1);
                    dr=max(dr,rgt-1);
                    lst0=b;
                    if(rgt==n+1)break;
                }else{
                    f^=1;
                    if(lst1==b||y<x[1])break;
                    if(dl==LLONG_MAX){
                        l=1,r=n;
                        best=n+1;
                        while(l<=r){
                            int mid=(l+r)>>1;
                            if(x[mid]>=y){
                                best=mid;
                                r=mid-1;
                            }else l=mid+1;
                        }
                    }else{
                        int tmp=x[dr+1]-x[dl];
                        if(tmp>R)break;
                        R-=tmp;
                        best=dl;
                        y=x[dl];
                    }
                    #ifdef tiao
                        cout<<"best="<<best<<endl;
                    #endif
                    int mx=sum[best-1]+b,far=1;
                    if(y-x[best-1]>R)break;
                    if(a[best-1]>b){
                        R-=y-x[best-1];
                        y=x[best-1];
                        lst1=b;
                        continue;
                    }l=1,r=best-1;
                    while(l<=r){
                        int mid=(l+r)>>1;
                        if(y-x[mid]<=R){
                            far=mid;
                            r=mid-1;
                        }else l=mid+1;
                    }
                    #ifdef tiao
                        cout<<"far="<<far<<endl;
                    #endif
                    tot=0;
                    get(1,n,far,best-1,1);
                    int lft=far-1;
                    for(int i=tot;i;--i){
                        int p=ps[i];
                        if(tr1[p]>mx){
                            if(t1[tmpr[i]]<=mx)lft=query1(tmpl[i],tmpr[i],p,mx)-1;
                            else lft=tmpr[i];
                            break;
                        }
                    }
                    #ifdef tiao
                        cout<<"l and r:"<<endl;
                        for(int i=1;i<=tot;++i)cout<<tmpl[i]<<' '<<tmpr[i]<<endl;
                        cout<<"lft="<<lft<<endl;
                    #endif
                    R-=y-x[lft];
                    y=x[lft];
                    if(dl==LLONG_MAX)b+=sum[best-1]-sum[lft];
                    else b+=sum[dl-1]-sum[lft];
                    dl=min(dl,lft+1);
                    dr=max(dr,best-1);
                    lst1=b;
                    if(!lft)break;
                }
            }cout<<b<<' ';
        }cout<<'\n';
    }return 0;
}/*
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
/*
0 1 
6 1
64 16 4 2 8 32
-3 -2 -1 1 2 3
2 0 114514
*/
/*
0 1 
4 1
16 4 2 8
-2 -1 1 2
2 0 114514
*/