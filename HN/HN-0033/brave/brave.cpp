//有效转向次数只有logV级别。怎么维护？
//前缀和+线段树二分可做到2log
//10:29 pass
//卡会常
//卡不动了，算了
#include <bits/stdc++.h>
using namespace std;
#define int long long
int c,T;
int n,q;
int a[500010],b[500010];
int sl[500010],sr[500010];
int t[500010*4];
int s,ok;
inline void pushup(int p){
    t[p]=max(t[p<<1],t[(p<<1)|1]);
}
inline void build(int p,int l,int r){
    if(l==r){
        t[p]=a[l]-sl[l-1];
        return ;
    }
    build(p<<1,l,(l+r)>>1);
    build((p<<1)|1,((l+r)>>1)+1,r);
    pushup(p);
}
inline void qry(int p,int l,int r,int d){
    if(l==r){
        s=l-1;
        return ;    
    }
    if(t[p<<1]>d)qry(p<<1,l,(l+r)>>1,d);
    else qry((p<<1)|1,((l+r)>>1)+1,r,d);
}
inline void ef(int p,int l,int r,int L,int R,int d){
    if(L<=l&&r<=R){
        if(t[p]<=d)return ;
        ok=1;
        qry(p,l,r,d);
        return ;
    }
    if(L<=(l+r)>>1)ef(p<<1,l,(l+r)>>1,L,R,d);
    if(ok==1)return ;
    if(R>(l+r)>>1)ef((p<<1)|1,((l+r)>>1)+1,r,L,R,d);
}
int t2[500010*4];
inline void pushup2(int p){
    t2[p]=max(t2[p*2],t2[p*2+1]);
}
inline void build2(int p,int l,int r){
    if(l==r){
        t2[p]=a[l]-sr[l+1];
        return ;
    }
    build2(p<<1,l,(l+r)>>1);
    build2((p<<1)|1,((l+r)>>1)+1,r);
    pushup2(p);
}
inline void qry2(int p,int l,int r,int d){
    if(l==r){
        s=l+1;
        return ;
    }
    if(t2[(p<<1)|1]>d)qry2((p<<1)|1,((l+r)>>1)+1,r,d);
    else qry2(p<<1,l,(l+r)>>1,d);
}
inline void ef2(int p,int l,int r,int L,int R,int d){
    if(L<=l&&r<=R){
        if(t2[p]<=d)return ;
        ok=1;
        qry2(p,l,r,d);
        return ;
    }
    if(R>(l+r)>>1)ef2((p<<1)|1,((l+r)>>1)+1,r,L,R,d);
    if(ok==1)return ;
    if(L<=(l+r)>>1)ef2(p<<1,l,(l+r)>>1,L,R,d);
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    cin>>c>>T;
    for(int _=1;_<=T;_++){
        cin>>n>>q;
        for(int x=1;x<=n;x++)cin>>a[x];
        for(int x=1;x<=n;x++)cin>>b[x];
        //if(_==72){
        //    for(int x=1;x<=n;x++)cout<<a[x]<<' ';cout<<'\n';
        //    for(int x=1;x<=n;x++)cout<<b[x]<<' ';cout<<'\n';
        //}
        b[0]=-1e10;
        for(int x=1;x<=n;x++)sl[x]=sl[x-1]+a[x];
        build(1,1,n);
        sr[n+1]=0;
        for(int x=n;x>=1;x--)sr[x]=sr[x+1]+a[x];
        build2(1,1,n);
        while(q--){
            int atk,wz,tme;
            cin>>atk>>wz>>tme;
            //if(_==72)cout<<atk<<' '<<wz<<' '<<tme<<'\n';
            if(wz>b[n]){
                cout<<atk<<' ';
                continue;
            }
            int l=1,r=n;
            //mid-1 to mid
            while(l<r){
                int mid=(l+r)/2;
                if(b[mid]>wz)r=mid;
                else l=mid+1;
            }
            tme-=b[l]-wz;
            wz=l;
            int op=0;//op=0 right op=1 left
            int lmax=l-1,rmax=l;
            if(tme<0){
                cout<<atk<<' ';
                continue;
            }
            //cout<<"!!"<<lmax<<' '<<rmax<<'\n';
            while(1){
                //if(_==72)cout<<op<<' '<<wz<<' '<<lmax<<' '<<rmax<<' '<<tme<<'\n';
                if(tme<0)break;
                if(atk<a[lmax]&&atk<a[rmax])break;
                if(op==0){
                    tme-=b[rmax]-b[wz];
                    wz=rmax;
                    if(tme<0)continue;
                    if(atk<a[rmax]){
                        op^=1;
                        continue;
                    }
                    s=n,ok=0;
                    ef(1,1,n,rmax,n,atk-sl[rmax-1]);
                    int ss=0,l=rmax,r=n;
                    while(l<r){
                        int mid=(l+r)/2+1;
                        if(tme<b[mid]-b[wz])r=mid-1;
                        else l=mid;
                    }
                    ss=l;
                    if(ss<s){
                        tme=-1;atk+=sl[ss]-sl[rmax-1];
                    }
                    else{
                        if(s==n){
                            atk+=sl[n]-sl[rmax-1];
                            tme=-1;
                        }
                        else{
                            atk+=sl[s]-sl[rmax-1];
                            tme-=b[s+1]-b[wz];
                            wz=s+1;
                            op^=1;
                            rmax=s+1;
                        }
                    }
                }
                else{
                    if(lmax==0)break;
                    tme-=b[wz]-b[lmax];
                    wz=lmax;
                    if(tme<0)continue;
                    if(atk<a[lmax]){
                        op^=1;
                        continue;
                    }
                    s=1,ok=0;
                    ef2(1,1,n,1,lmax,atk-sr[lmax+1]);
                    int ss=0,l=1,r=lmax;
                    while(l<r){
                        int mid=(l+r)/2;
                        if(tme<b[wz]-b[mid])l=mid+1;
                        else r=mid;
                    }
                    ss=l;
                    //cout<<ss<<' '<<s<<'\n';
                    if(ss>s){
                        tme=-1;atk+=sr[ss]-sr[lmax+1];
                    }
                    else{
                        if(s==1){
                            atk+=sr[1]-sr[lmax+1];
                            tme=-1;
                        }
                        else{
                            atk+=sr[s]-sr[lmax+1];
                            tme-=b[wz]-b[s-1];
                            wz=s-1;
                            op^=1;
                            lmax=s-1;
                        }
                    }
                }
            }
            cout<<atk<<' ';
            //if(_==72)break;
        }
        cout<<'\n';
        //if(_==72)return 0;
    }
}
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