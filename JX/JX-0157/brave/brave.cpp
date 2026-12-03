#include <bits/stdc++.h>
using namespace std;
#define int long long
const int nn=5e5+5;
int tes,n,q,a[nn],x[nn],s[nn],suf[nn],pre[nn];
int as[nn],bs[nn],mxa[nn][21],mxb[nn][21];
int get_mxa(int l,int r){
    if(l>r)return 0;
    if(l==r)return mxa[l][0];
    int vl=log2(r-l+1);
    return max(mxa[l][vl],mxa[r-(1<<vl)+1][vl]);
}
int get_mxb(int l,int r){
    if(l>r)return 0;
    if(l==r)return mxb[l][0];
    int vl=log2(r-l+1);
    return max(mxb[l][vl],mxb[r-(1<<vl)+1][vl]);
}
int get_lr(int l,int r){
    if(l>r)return 0;
    l=max(l,1ll);
    return x[r]-x[l];
}
int gets_lr(int l,int r){
    if(l>r)return 0;
    l=max(l,1ll);
    return pre[r]-pre[l-1];
}

signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>tes>>tes;
    while(tes--){
        cin>>n>>q;
        for(int i=1;i<=n;i++)cin>>a[i];
        for(int i=1;i<=n;i++)cin>>x[i];
        x[n+1]=x[n],x[0]=x[1];
        suf[n+1]=pre[0]=0;
        for(int i=n;i;i--){
            as[i]=a[i]-suf[i+1];
            suf[i]=suf[i+1]+a[i];
            mxa[i][0]=as[i];
        }
        for(int i=1;i<=n;i++){
            bs[i]=a[i]-pre[i-1];
            pre[i]=pre[i-1]+a[i];
            mxb[i][0]=bs[i];
        }
        for(int j=1;(1<<j)<=n;j++){
            for(int i=1;i+(1<<j)-1<=n;i++){
                mxb[i][j]=max(mxb[i][j-1],mxb[i+(1<<(j-1))][j-1]);
                mxa[i][j]=max(mxa[i][j-1],mxa[i+(1<<(j-1))][j-1]);
            }
        }
        while(q--){
            int b,y,tms;
            cin>>b>>y>>tms;
            if(y>x[n]){
                cout<<b<<' ';
                continue;
            }
            int l=1,r=n,id=0;
            while(l<=r){
                int mid=(l+r)/2;
                if(x[mid]<y)l=mid+1;
                else id=mid,r=mid-1;
            }
            tms-=(x[id]-y);
            if(tms<0){
                cout<<b<<' ';
                continue;
            }
            int lid=id,ja=suf[id],jb=pre[id-1],fl=0;
            int lz=id,rz=id-1;
            if(tms==0){
                if(b>=a[id])b+=a[id];
                cout<<b<<" ";
                continue;
            }
            while(tms>=0){
                l=lid,r=n;
                int nw=rz;
                while(l<=r){
                    int mid=(l+r)/2;
                    if(get_mxb(lid,mid)<=b-jb)nw=mid,l=mid+1;
                    else r=mid-1;
                }
                //cout<<nw<<" "<<rz<<'\n';
                if(nw==rz && fl==1)break;
                if(nw!=rz){
                    if(tms>=get_lr(id,nw+1)){
                        tms-=get_lr(id,nw+1);
                        b+=gets_lr(rz+1,nw);
                        id=nw+1,rz=nw;
                    }else {

                        l=id,r=nw;
                        int vb=rz;
                        while(l<=r){
                            int mid=(l+r)/2;
                            if(get_lr(id,mid)<=tms)vb=mid,l=mid+1;
                            else r=mid-1;
                        }
                        tms=0;
                        b+=gets_lr(rz+1,vb);
                        //cout<<rz+1<<" "<<vb<<" "<<id<<'\n';
                        break;
                    }
                }

                if(id>n)break;
                l=1,r=lid-1;
                nw=lz;
                while(l<=r){
                    int mid=(l+r)/2;
                    if(get_mxa(mid,lid-1)<=b-ja)nw=mid,r=mid-1;
                    else l=mid+1;
                }

                if(nw==lz)break;
                if(tms>=get_lr(nw-1,id)){
                    tms-=get_lr(nw-1,id);
                    b+=gets_lr(nw,lz-1);
                    lz=nw,id=nw-1;
                }else{
                    l=nw,r=id;
                    int vb=lz;
                    while(l<=r){
                        int mid=(l+r)/2;
                        if(get_lr(mid,id)<=tms)vb=mid,r=mid-1;
                        else l=mid+1;
                    }
                    //cout<<get_lr(vb,id)<<" "<<vb<<" "<<id<<" "<<tms<<" "<<gets_lr(vb,lz-1)<<'\n';
                    b+=gets_lr(vb,lz-1);
                    break;
                }
                //cout<<tms<<'\n';
                fl=1;
            }
            cout<<b<<' ';
        }
        cout<<'\n';
    }
    return 0;
}
