#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q;
long long a[500001],x[500001];
long long pre[500001],suf[500001];
struct node{
    long long l,r,v,lazy;
}t1[2000001],t2[2000001];
void build1(long long p,long long l,long long r){
    t1[p].l=l,t1[p].r=r;
    t1[p].lazy=0;
    if(l==r){
        t1[p].v=a[l]-pre[l-1];
        return ;
    }
    long long mid=(l+r)/2;
    build1(p*2,l,mid);
    build1(p*2+1,mid+1,r);
    t1[p].v=max(t1[p*2].v,t1[p*2+1].v);
}
void build2(long long p,long long l,long long r){
    t2[p].l=l,t2[p].r=r;
    t2[p].lazy=0;
    if(l==r){
        t2[p].v=a[l]-suf[l+1];
        return ;
    }
    long long mid=(l+r)/2;
    build2(p*2,l,mid);
    build2(p*2+1,mid+1,r);
    t2[p].v=max(t2[p*2].v,t2[p*2+1].v);
}
void pushdown1(long long p){
    if(t1[p].lazy){
        t1[p*2].lazy+=t1[p].lazy;
        t1[p*2+1].lazy+=t1[p].lazy;
        t1[p*2].v+=t1[p].lazy;
        t1[p*2+1].v+=t1[p].lazy;
        t1[p].lazy=0;
        return ;
    }
}
void pushdown2(long long p){
    if(t2[p].lazy){
        t2[p*2].lazy+=t2[p].lazy;
        t2[p*2+1].lazy+=t2[p].lazy;
        t2[p*2].v+=t2[p].lazy;
        t2[p*2+1].v+=t2[p].lazy;
        t2[p].lazy=0;
        return ;
    }
}
void update1(long long p,long long l,long long r,long long v){
    if(l<=t1[p].l&&t1[p].r<=r){
        t1[p].v+=v;
        t1[p].lazy+=v;
        return ;
    }
    pushdown1(p);
    long long mid=(t1[p].l+t1[p].r)/2;
    if(l<=mid){
        update1(p*2,l,r,v);
    }
    if(r>mid){
        update1(p*2+1,l,r,v);
    }
    t1[p].v=max(t1[p*2].v,t1[p*2+1].v);
}
void update2(long long p,long long l,long long r,long long v){
    if(l<=t2[p].l&&t2[p].r<=r){
        t2[p].v+=v;
        t2[p].lazy+=v;
        return ;
    }
    pushdown2(p);
    long long mid=(t2[p].l+t2[p].r)/2;
    if(l<=mid){
        update2(p*2,l,r,v);
    }
    if(r>mid){
        update2(p*2+1,l,r,v);
    }
    t2[p].v=max(t2[p*2].v,t2[p*2+1].v);
}
long long query1(long long p,long long v){
    if(t1[p].l==t1[p].r){
        if(t1[p].v<=v){
            return n+1;
        }
        return t1[p].l;
    }
    pushdown1(p);
    if(t1[p*2].v>v){
        return query1(p*2,v);
    }else{
        return query1(p*2+1,v);
    }
}
long long query2(long long p,long long v){
    if(t2[p].l==t2[p].r){
        if(t2[p].v<=v){
            return 0;
        }
        return t2[p].l;
    }
    pushdown2(p);
    if(t2[p*2+1].v>v){
        return query2(p*2+1,v);
    }else{
        return query2(p*2,v);
    }
}
long long qu1(long long l,long long v){
    if(l>=2){
        update1(1,1,l-1,-(1ll<<60));
    }
    long long x=query1(1,v);
    if(l>=2){
        update1(1,1,l-1,(1ll<<60));
    }
    return x;
}
long long qu2(long long r,long long v){
    if(r<n){
        update2(1,r+1,n,-(1ll<<60));
    }
    long long x=query2(1,v);
    if(r<n){
        update2(1,r+1,n,(1ll<<60));
    }
    return x;
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(long long i=1;i<=n;i++){
            cin>>a[i];
            pre[i]=pre[i-1]+a[i];
        }
        suf[n+1]=0;
        for(long long i=n;i>=1;i--){
            suf[i]=suf[i+1]+a[i];
        }
        for(long long i=1;i<=n;i++){
            cin>>x[i];
        }
        x[0]=x[1];
        x[n+1]=x[n];
        build1(1,1,n);
        build2(1,1,n);
        while(q--){
            long long b,y,d;
            cin>>b>>y>>d;
            long long id=lower_bound(x+1,x+n+1,y)-x;
            if(id==n+1){
                cout<<b<<" ";
                continue;
            }
            if(id>=2){
                update2(1,1,id-1,suf[id]);
                update1(1,id,n,pre[id-1]);
            }
            long long l=id-1,r=qu1(id,b);
            if(x[r]-y>d){
                long long nid=upper_bound(x+id,x+n+1,y+d)-x-1;
                cout<<b+pre[nid]-pre[id-1]<<" ";
                if(id>=2){
                    update2(1,1,id-1,-suf[id]);
                    update1(1,id,n,-pre[id-1]);
                }
                continue;
            }
            b+=pre[r-1]-pre[id-1];
            d-=(x[r]-y);
            long long op=1;
            while(x[r]-x[l]<=d&&r!=n+1&&l!=0){
                if(op==1){
                    long long nid=lower_bound(x+1,x+l+1,x[r]-d)-x;
                    long long nl=qu2(l,b);
                    if(l==nl){
                        break;
                    }
                    if(nid<=nl){
                        d-=(x[l]-x[nl]);
                        b+=(pre[l]-pre[nl]);
                        l=nl;
                    }else{
                        b+=(pre[l]-pre[nid-1]);
                        break;
                    }
                }else{
                    long long nid=upper_bound(x+r,x+n+1,x[l]+d)-x-1;
                    long long nr=qu1(r,b);
                    if(r==nr){
                        break;
                    }
                    if(nr<=nid){
                        d-=(x[nr]-x[r]);
                        b+=(pre[nr-1]-pre[r-1]);
                        r=nr;
                    }else{
                        b+=(pre[nid]-pre[r-1]);
                        break;
                    }
                }
                op=!op;
            }
            if(id>=2){
                update2(1,1,id-1,-suf[id]);
                update1(1,id,n,-pre[id-1]);
            }
            cout<<b<<" ";
        }
        cout<<endl;
    }
}
