#include<bits/stdc++.h>
using namespace std;
#define int long long
const int MAXN=5e5+10;
const int INF=0x3f3f3f3f3f3f3f3f;
#define ls (k<<1)
#define rs (k<<1|1)
#define midz ((trz[k].l+trz[k].r)>>1)
#define midf ((trf[k].l+trf[k].r)>>1)
#define klz trz[k].l
#define klf trf[k].l
#define krz trz[k].r
#define krf trf[k].r
int c,T,n,q;
struct node{
    int l,r,mx;
}trz[MAXN<<2],trf[MAXN<<2];
int a[MAXN],pl[MAXN],pre[MAXN];
inline void buildz(int k,int l,int r){
    trz[k].l=l,trz[k].r=r;
    if(l==r){
        trz[k].mx=a[l]-pre[l-1];
        return;
    }
    buildz(ls,1,midz);
    buildz(rs,midz+1,r);
    trz[k].mx=max(trz[ls].mx,trz[rs].mx);
    return;
}
inline int queryz(int k,int l,int r,int x){
    if(x>=trz[k].mx)return trz[k].r;
    if(klz==krz)return krz;
    if(klz>=l&&krz<=r){
        if(trz[ls].mx<=x)return queryz(rs,l,r,x);
        return queryz(ls,l,r,x);
    }
    int rel=-1,rer=-1;
    if(l<=midz)rel=queryz(ls,l,r,x);
    if(r>midz)rer=queryz(rs,l,r,x);
    if(rel==-1)return rer;
    if(rer==-1)return rel;
    if(rel==midz&&a[midz]-pre[midz-1]<=x)return rer;
    else return rel;
}
inline void buildf(int k,int l,int r){
    trf[k].l=l,trf[k].r=r;
    if(l==r){
        trf[k].mx=a[l]+pre[l];
        return;
    }
    buildf(ls,1,midf);
    buildf(rs,midf+1,r);
    trf[k].mx=max(trf[ls].mx,trf[rs].mx);
    return;
}
inline int queryf(int k,int l,int r,int x){
    if(x>=trf[k].mx)return trf[k].l;
    if(klf==krf)return krf;
    if(klf>=l&&krf<=r){
        if(trf[rs].mx>x)return queryf(rs,l,r,x);
        return queryf(ls,l,r,x);
    }
    int rel=-1,rer=-1;
    if(l<=midf)rel=queryf(ls,l,r,x);
    if(r>midf)rer=queryf(rs,l,r,x);
    if(rel==-1)return rer;
    if(rer==-1)return rel;
    if(rer==midf+1&&a[midf+1]+pre[midf+2]<=x)return rel;
    return rer;
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>T;
    while(T--){
        cin>>n>>q;
      //  init();
        for(int i=1;i<=n;i++){
            cin>>a[i];
            pre[i]=pre[i-1]+a[i];
        }
        for(int i=1;i<=n;i++){
            cin>>pl[i];
        }


        /*for(int i=1;i<=n;i++){
            cout<<a[i]-pre[i-1]<<" ";
        }
        cout<<"\n";
        */
        buildz(1,1,n);
        buildf(1,1,n);
        for(int i=1;i<=q;i++){
            int val,y,r,rt,lft;
            cin>>val>>y>>r;
            //jidetepan(nowl==0||nowr==n+1)
            int nowl,nowr,nowp=y,sy=r;
            nowr=lower_bound(pl+1,pl+n+1,y)-pl;

            if(nowr>n){
                cout<<val<<" ";
                continue;
            }
            nowl=nowr-1;
            rt=nowr,lft=nowl;
            sy-=pl[nowr]-y;
            if(sy<0){
                cout<<val<<" ";
                continue;
            }
            nowp=pl[nowr];
            bool bdr=0,bdl=0;
            //-------------------
            while(1){

            int tmpr=queryz(1,nowr,n,val-pre[nowr-1]);//tmpr_nengdao

         //   cout<<tmpr<<" "<<nowr<<"ha\n";

            if(tmpr==n&&val+pre[n-1]-pre[nowr-1]>=a[n]&&pl[tmpr]-nowp<=sy){
                    cout<<val+pre[n]-pre[nowr-1]<<" ";
                    break;
                }
          //  cout<<"tmpr"<<tmpr<<"\n";
            tmpr--;

            if(pl[tmpr]-nowp>=sy){
                int sps=upper_bound(pl+nowr,pl+tmpr+1,sy+nowp)-pl-1;
               // if(sps==nowp-1);
                val+=pre[sps]-pre[nowr-1];
                cout<<val<<" ";
                break;
            }
            else{
                sy-=pl[tmpr]-nowp;
                if(tmpr==n&&val+pre[n-1]-pre[nowr-1]>=a[n]){
                    cout<<val+pre[n]-pre[nowr-1]<<" ";
                    break;
                }
                val+=pre[tmpr]-pre[nowr-1];
                if(bdr==1&&tmpr<rt){
                    cout<<val<<" ";
                    break;
                }
                bdr=1;
                rt=tmpr+1;
                nowr=tmpr+1;
                nowp=pl[tmpr];
            }
            //-----------------------
            if(sy<nowp-pl[nowl+1]){
                cout<<val<<" ";
                break;
            }
            sy-=nowp-pl[nowl+1];
            nowp=pl[nowl+1];
            int tmpl=queryf(1,1,nowl,pre[nowl]+val);
            if(tmpl==1&&pre[nowl]-pre[1]+val>=a[1]&&nowp-pl[tmpl]<=sy){
                cout<<pre[nowl]+val<<" ";
                break;
            }
            tmpl++;
            if(nowp-pl[tmpl]>=sy){
                int sps=lower_bound(pl+1,pl+nowl+1,nowp-sy)-pl;
                val+=pre[nowl]-pre[sps-1];
                cout<<val<<" ";
                break;
            }
            else{
                sy-=nowp-pl[tmpl];
                if(tmpl==1&&val+pre[nowl]-pre[1]>=a[1]){
                    cout<<val+pre[nowl]<<" ";
                    break;
                }
                val+=pre[nowl]-pre[tmpl-1];
                if(bdl==1&&tmpl>lft){
                    cout<<val<<" ";
                    break;
                }
                bdl=1;
                lft=tmpl-1;
                nowl=tmpl-1;
                nowp=pl[tmpl];
            }
            //-----------------------
            }
            //-------------------------
        }
        cout<<"\n";
        for(int i=1;i<=n;i++)a[i]=pl[i]=0;
        node tt;
        tt.l=tt.r=tt.mx=0;
        for(int i=1;i<=n*4;i++)trz[i]=trf[i]=tt;
    }
    return 0;
}
/*
0 3
2 1 2
3 0
4 2 2
5 1 2
6 3 1
7 2 1 0
*/
