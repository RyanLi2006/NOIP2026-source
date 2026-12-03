#include<iostream>
#include<assert.h>
#define int long long
using namespace std;
const int inf=1e17;
int c,t,n,q,a[500005],x[500005],p[500005],segt1[2000005],segt2[2000005],tans,l,r,lpos,rpos,b,y,lt;
bool flag;
void build(int l,int r,int num){
    if(l==r) segt1[num]=a[l]-p[l-1],segt2[num]=a[l]+p[l];
    else{
        int mid=(l+r)/2;
        build(l,mid,num*2);
        build(mid+1,r,num*2+1);
        segt1[num]=max(segt1[num*2],segt1[num*2+1]);
        segt2[num]=max(segt2[num*2],segt2[num*2+1]);
    }
}
void bs1(int l,int r,int num,int lq,int rq,int k){ //when init,tans=-1,flag=false;
    if(flag) return;
    if(l==r){
        if(segt1[num]<=k){
            tans=max(tans,r);
            return;
        }
        else flag=true;
    }
    else if(l==lq&&r==rq){
        if(segt1[num]<=k){
            tans=max(tans,r);
            return;
        }
        int mid=(l+r)/2;
        bs1(l,mid,num*2,lq,mid,k);
        bs1(mid+1,r,num*2+1,mid+1,rq,k);
        flag=true;
    }
    else{
        int mid=(l+r)/2;
        if(lq<=mid) bs1(l,mid,num*2,lq,min(rq,mid),k);
        if(rq>mid) bs1(mid+1,r,num*2+1,max(lq,mid+1),rq,k);
    }
}
void bs2(int l,int r,int num,int lq,int rq,int k){ //when init,tans=inf,flag=false.
    if(flag) return;
    if(l==r){
        if(segt2[num]<=k){
            tans=min(tans,l);
            return;
        }
        else flag=true;
    }
    else if(l==lq&&r==rq){
        if(segt2[num]<=k){
            tans=min(tans,l);
            return;
        }
        int mid=(l+r)/2;
        bs2(mid+1,r,num*2+1,mid+1,rq,k);
        bs2(l,mid,num*2,lq,mid,k);
        flag=true;
    }
    else{
        int mid=(l+r)/2;
        if(rq>mid) bs2(mid+1,r,num*2+1,max(lq,mid+1),rq,k);
        if(lq<=mid) bs2(l,mid,num*2,lq,min(rq,mid),k);
    }
}
int lturn(int b){
    if(r>n) return 2;
    tans=-1,flag=false;
    bs1(1,n,1,r,n,b-p[l]);
    // cerr<<tans<<" "<<b-p[l]<<" "<<l<<" "<<r<<endl;
    if(tans==-1){
        lt-=x[r]-rpos;
        rpos=x[r];
        if(lt<0) return 2;
        return 0;
    }
    // r=tans+1;
    rpos=x[tans+1];
    if(lt>=rpos-lpos) lt-=rpos-lpos,r=tans+1;
    else{
        // cerr<<lpos+lt+1<<endl;
        r=max(r,(long long)(lower_bound(x+1,x+n+1,lpos+lt+1)-x));
        return 2;
    }
    if(r==n+1) return 2;
    rpos=x[r];
    return 1;
}
int rturn(int b){
    if(l<1) return 2;
    tans=inf,flag=false;
    bs2(1,n,1,1,l,b+p[r-1]);
    // cerr<<tans<<" "<<b-p[l]<<" "<<l<<" "<<r<<"#"<<lt<<endl;
    if(tans==inf){
        lt-=lpos-x[l];
        lpos=x[l];
        if(lt<0) return 2;
        return 0;
    }
    // l=tans-1;
    lpos=x[tans-1];
    if(lt>=rpos-lpos) lt-=rpos-lpos,l=tans-1;
    else{
        // cerr<<"#"<<l<<" "<<(long long)(lower_bound(x+1,x+n+1,rpos-lt)-x-1)<<endl;
        l=min(l,(long long)(lower_bound(x+1,x+n+1,rpos-lt)-x-1));
        return 2;
    }
    if(l==0) return 2;
    lpos=x[l];
    return 1;
}
void turn(){
    r=lower_bound(x+1,x+n+1,y)-x;
    l=r-1;
    lpos=rpos=y;
    if(l>n){
        cout<<b<<" ";
        return;
    }
    while(1){
        int k1=lturn(b);
        if(k1==2) break;
        int k2=rturn(b);
        if(k2==2) break;
        if(!k1&&!k2) break;
    }
    // cerr<<l<<" "<<r<<" "<<p[r-1]<<" "<<p[l]<<endl<<endl;
    assert(r-1>=l);
    cout<<(p[r-1]-p[l]+b)<<" ";
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    // freopen("brave.err","w",stderr);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>a[i];
        for(int i=1;i<=n;i++) cin>>x[i];
        x[0]=-inf,x[n+1]=inf;
        for(int i=1;i<=n;i++) p[i]=p[i-1]+a[i];
        build(1,n,1);
        // cerr<<"#";
        while(q--){
            cin>>b>>y>>lt;
            turn();
        }
        cout<<'\n';
    }
}