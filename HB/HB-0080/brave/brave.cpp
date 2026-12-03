#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
int c,t,n,q;
int qsum[N],hsum[N],a[N],qcost[N],hcost[N],x[N],maxn1[4*N],maxn2[4*N];
void build1(int u,int l,int r){
    if(l==r){
        maxn1[u]=qcost[l];
        return ;
    }
    int mid=l+(r-l)/2;
    build1(u*2,l,mid);
    build1(u*2+1,mid+1,r);
    maxn1[u]=max(maxn1[u*2],maxn1[u*2+1]);
}
void build2(int u,int l,int r){
    if(l==r){
        maxn2[u]=hcost[l];
        return ;
    }
    int mid=l+(r-l)/2;
    build2(u*2,l,mid);
    build2(u*2+1,mid+1,r);
    maxn2[u]=max(maxn2[u*2],maxn2[u*2+1]);
}
int lb(int u,int l,int r,int ql,int qr,int k){
    if(maxn1[u]<=k) return 1e9;
    if(l==r){
        if(qcost[l]>k) return l;
    }
    int mid=l+(r-l)/2;
    int ans=1e9;
    if(maxn1[u*2]>k && ql<=mid) ans=lb(u*2,l,mid,ql,qr,k);
    if(maxn1[u*2+1]>k && qr>mid) ans=min(ans,lb(u*2+1,mid+1,r,ql,qr,k));
    return ans;
}
int ub(int u,int l,int r,int ql,int qr,int k){
    if(maxn2[u]<=k) return -1;
    if(l==r){
        if(hcost[l]>k) return l;
    }
    int mid=l+(r-l)/2;
    int ans=-1;
    if(maxn2[u*2+1]>k && qr>mid) ans=ub(u*2+1,mid+1,r,ql,qr,k);
    if(maxn2[u*2]>k && ql<=mid) ans=max(ans,ub(u*2,l,mid,ql,qr,k));
    return ans;
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--){
        for(int i=0;i<N;i++) qsum[i]=0,hsum[i]=0,a[i]=0,qcost[i]=0,hcost[i]=0,x[i]=0;
        for(int i=0;i<4*N;i++) maxn1[i]=0,maxn2[i]=0;
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            qsum[i]=qsum[i-1]+a[i];
        }
        for(int i=1;i<=n;i++) cin>>x[i];
        for(int i=n;i>=1;i--) hsum[i]=hsum[i+1]+a[i];
        for(int i=1;i<=n;i++){
            qcost[i]=a[i]-qsum[i];
            hcost[i]=a[i]-hsum[i];
        }
        build1(1,1,n);
        build2(1,1,n);
        for(int i=1;i<=q;i++){
            int b,y;
            long long r;
            cin>>b>>y>>r;
            if(y>x[n]){
                cout<<b<<'\n';
                continue;
            }
            int lx=1,rx=n;
            while(lx<rx){
                int mid=lx+(rx-lx)/2;
                if(x[mid]<y) lx=mid+1;
                else rx=mid;
            }
            //l is on the right side of y;
            int rlimit=lx-1,llimit=lx,side=1,nowx=y,nowr=r,nowb=lx;
            //int xxx=3;
            while(1){
                if(side==1){
                    int rg=lb(1,1,n,nowb,n,b-qsum[llimit-1])-1;
                    //ruguo chu qu le
                    if(rg>n){
                        if(x[n]-nowx<=nowr){
                            cout<<b+qsum[n]-qsum[llimit-1]<<" ";
                            break;
                        }
                        int ll=1,rr=n;
                        while(ll<rr){
                            int mid=ll+(rr-ll+1)/2;
                            if(x[mid]-nowx>nowr) rr=mid-1;
                            else ll=mid;
                        }
                        rlimit=max(rlimit,ll);
                        cout<<b+qsum[rlimit]-qsum[llimit-1]<<" ";
                        break;
                    }
                    //ruguo dao bu liao
                    if(nowr<x[rg+1]-nowx){
                        int ll=1,rr=rg;
                        while(ll<rr){
                            int mid=ll+(rr-ll+1)/2;
                            if(x[mid]-nowx>nowr) rr=mid-1;
                            else ll=mid;
                        }
                        rlimit=max(rlimit,ll);
                        cout<<b+qsum[rlimit]-qsum[llimit-1]<<" ";
                        break;
                    }
                    //ruguo neng dao
                    nowr-=x[rg+1]-nowx;
                    nowx=x[rg+1];
                    side=2;
                    rlimit=max(rg,rlimit);
                    nowb=rg+1;
                }
                else{
                    int lg=ub(1,1,n,1,nowb,b-qsum[llimit-1])+1;
                    //ruguo chu qu le
                    if(lg<0){
                        if(nowx-x[1]<=nowr){
                            cout<<b+qsum[rlimit]-qsum[0]<<" ";
                            break;
                        }
                        int ll=1,rr=n;
                        while(ll<rr){
                            int mid=ll+(rr-ll)/2;
                            if(nowx-x[mid]>nowr) ll=mid+1;
                            else rr=mid;
                        }
                        llimit=min(llimit,ll);
                        cout<<b+qsum[rlimit]-qsum[llimit-1]<<" ";
                        break;
                    }
                    //ruguo dao bu liao
                    if(nowr<nowx-x[lg-1]){
                        int ll=1,rr=n;
                        while(ll<rr){
                            int mid=ll+(rr-ll)/2;
                            if(nowx-x[mid]>nowr) ll=mid+1;
                            else rr=mid;
                        }
                        llimit=min(llimit,ll);
                        cout<<b+qsum[rlimit]-qsum[llimit-1]<<" ";
                        break;
                    }
                    nowr-=nowx-x[lg-1];
                    nowx=x[lg-1];
                    side=1;
                    llimit=min(lg,llimit);
                    nowb=lg-1;
                }
            }
            //cout<<b+qsum[rlimit]-qsum[llimit-1]<<" ";
        }
    }
    cout<<'\n';
}
//kao lv yu chu li qianzhuihe yu houzhuihe,buting de diaoyong upper_bound huo lower_bound
//yunyong diedaiqi deng caozuo,kaolv shi yong vector chu cun
//dagai hui chaoshi ba,wo buzhidao a
/*
dazhi kuangjia:
while(){
    it*=lower_bound();
    if(r>=) r-=;
    ...;
}
*/