#include<bits/stdc++.h>
#define llo long long

#define int long long
using namespace std;
const int N=5e5+5;
int c,t,n,q,a[N];
llo st[N],sq[N],ht[N],hq[N],ti[N],qs[N],qh[N],tt1,tt2,rt1,rt2;
/*
sq:a的前缀和
st:ti的前缀和
hq:a的后缀和
ht:ti的后缀和
*/
int l1[N],r1[N],si1[N];
llo val1[N],ma1[N],pri1[N];
static inline void phup1(int x){
    si1[x]=si1[l1[x]]+si1[r1[x]]+1;
    ma1[x]=val1[x];
    if(l1[x])
    ma1[x]=max(ma1[x],ma1[l1[x]]);
    if(r1[x])
    ma1[x]=max(ma1[x],ma1[r1[x]]);
}
static inline void split1(int x,int k,int &R1,int &R2){
    if(x==0){
        R1=R2=0;
        return;
    }
    if(si1[l1[x]]>=k){
        split1(l1[x],k,R1,R2);
        l1[x]=R2;
        phup1(x);
        R2=x;       
    }else{
        split1(r1[x],k-si1[l1[x]]-1,R1,R2);
        r1[x]=R1;
        phup1(x);
        R1=x;
    }
}
static inline int marge1(int x,int y){
    if(x==0)return y;
    if(y==0)return x;
    if(pri1[x]<pri1[y]){
        r1[x]=marge1(r1[x],y);
        phup1(x);
        return x;
    }else{
        l1[y]=marge1(x,l1[y]);
        phup1(y);
        return y;
    }
}
static inline int query1(int x,llo k){
    if(x==0){
        return n+1;
    }
    if(l1[x]){
        if(ma1[l1[x]]>k){
            return query1(l1[x],k);
        }
    }
    if(val1[x]>k){
        return x;
    }
    return query1(r1[x],k);
}
int l2[N],r2[N],si2[N];
llo val2[N],ma2[N],pri2[N];
static inline void phup2(int x){
    si2[x]=si2[l2[x]]+si2[r2[x]]+1;
    ma2[x]=val2[x];
    if(l2[x])
    ma2[x]=max(ma2[x],ma2[l2[x]]);
    if(r2[x])
    ma2[x]=max(ma2[x],ma2[r2[x]]);
}
static inline void split2(int x,int k,int &R1,int &R2){
    if(x==0){
        R1=R2=0;
        return;
    }
    if(si2[l2[x]]>=k){
        split2(l2[x],k,R1,R2);
        l2[x]=R2;
        phup2(x);
        R2=x;       
    }else{
        split2(r2[x],k-si2[l2[x]]-1,R1,R2);
        r2[x]=R1;
        phup2(x);
        R1=x;
    }
}
static inline int marge2(int x,int y){
    if(x==0)return y;
    if(y==0)return x;
    if(pri2[x]<pri2[y]){
        r2[x]=marge2(r2[x],y);
        phup2(x);
        return x;
    }else{
        l2[y]=marge2(x,l2[y]);
        phup2(y);
        return y;
    }
}
static inline int query2(int x,llo k){
    if(x==0){
        return 0;
    }
    if(r2[x]){
        if(ma2[r2[x]]>k){
            return query2(r2[x],k);
        }
    }
    if(val2[x]>k){
        return x;
    }
    return query2(l2[x],k);
}
static inline void adnd1(llo x){
    tt1++;
    l1[tt1]=r1[tt1]=0;
    si1[tt1]=1;
    val1[tt1]=ma1[tt1]=x;
    pri1[tt1]=rand();
    rt1=marge1(rt1,tt1);
}
static inline void adnd2(llo x){
    tt2++;
    l2[tt2]=r2[tt2]=0;
    si2[tt2]=1;
    val2[tt2]=ma2[tt2]=x;
    pri2[tt2]=rand();
    rt2=marge2(rt2,tt2);
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    srand(time(0));
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin >> c >> t;
    while(t--){
        cin >> n >> q;
        tt1=tt2=0;
        rt1=rt2=0;
        for(int i=1;i<=n;i++){
            cin >> a[i];
            sq[i]=sq[i-1]+a[i];
            qs[i]=a[i]-sq[i-1];
        }
        hq[n+1]=0;
        for(int i=n;i>=1;--i){
            hq[i]=hq[i+1]+a[i];
            qh[i]=a[i]-hq[i+1];
        }
        for(int i=1;i<=n;i++){
            adnd1(qs[i]);
            adnd2(qh[i]);
        }
        for(int i=1;i<=n;i++){
            cin >> ti[i];
        }
        for(int i=1;i<=q;i++){
            llo b,y,R;
            cin >> b >> y >> R;
            int l=0,r=n+1;
            while(l+1<r){
                int mid=(l+r)/2;
                if(ti[mid]<y){
                    l=mid;
                }else{
                    r=mid;
                }
            }
            int fx=1;//!?fx!?
            int nw=y;
            int Ll=0,Lr=0;
            while((fx==1||l>=1)&&r<=n&&R>0){
                if(fx==1){
                    int X,Y;
                    split1(rt1,r-1,X,Y);
                    int as=query1(Y,b-sq[r-1]),sa=min(n,as);
                    rt1=marge1(X,Y);
                    if(ti[sa]-nw>R){
                        int ll=r-1,rr=sa+1;
                        while(ll+1<rr){
                            int mid=(ll+rr)/2;
                            if(ti[mid]-nw<=R){
                                ll=mid;
                            }else{
                                rr=mid;
                            }
                        }
                        b+=sq[ll]-sq[r-1];
                        break;
                    }else{
                        b+=sq[as-1]-sq[r-1];
                        if(as==n+1){
                            break;
                        }
                        fx^=1;
                        R-=ti[as]-nw;
                        R-=ti[as]-ti[l+1];
                        if(as==Lr){
                            break;
                        }
                        Lr=r=as;
                        nw=ti[l+1];
                    }
                }else{
                    int X,Y;
                    split2(rt2,l,X,Y);
                    int as=query2(X,b-hq[l+1]),sa=max(1ll,as);
                    rt2=marge2(X,Y);
                    if(nw-ti[sa]>R){
                        int ll=0,rr=l+1;
                        while(ll+1<rr){
                            int mid=(ll+rr)/2;
                            if(nw-ti[mid]<=R){
                                rr=mid;
                            }else{
                                ll=mid;
                            }
                        }
                        b+=hq[rr]-hq[l+1];
                        break;
                    }else{
                        b+=hq[as+1]-hq[l+1];
                        if(as==0){
                            break;
                        }
                        fx^=1;
                        R-=nw-ti[as];
                        R-=ti[r-1]-ti[as];
                        if(as==Ll){
                            break;
                        }
                        Ll=l=as;
                        nw=ti[r-1];
                    }
                }
            }
            cout << b << ' ';
        }
        cout << '\n';
    }
    return 0;
}