#include<bits/stdc++.h>
using namespace std;
#define int long long
const int len=1200;
int n;
int a[500001],p[500001];
int li[1001][2],ad[1001],ti[1001];
inline int id(int pos){
    return (pos-1)/len+1;
}
inline int bl(int idd){
    return (idd-1)*len+1;
}
inline int br(int idd){
    if(idd==id(n)) return n;
    return idd*len;
}
inline bool check(int v,int l,int r,bool mo){
    if(mo){
        for(int i=r;i>=l;i--){
            if(v<a[i]) return 0;
            v+=a[i];
        }
        return 1;
    }
    for(int i=l;i<=r;i++){
        if(v<a[i]) return 0;
        v+=a[i];
    }
    return 1;
}
inline void init(){
    for(int i=1;i<=id(n);i++){
        for(int j=bl(i);j<=br(i);j++){
            ad[i]+=a[j];
            if(j>bl(i)) ti[i]+=p[j]-p[j-1];
        }
        int l=0,r=1e9;
        while(l<=r){
            int mid=(l+r)>>1;
            bool c=check(mid,bl(i),br(i),0);
            if(c) r=mid-1,li[i][0]=mid;
            else l=mid+1;

        }
        l=0,r=1e9;
        while(l<=r){
            int mid=(l+r)>>1;
            bool c=check(mid,bl(i),br(i),1);
            if(c) r=mid-1,li[i][1]=mid;
            else l=mid+1;

        }
    }
}
bool att(int& b,int pos){
    if(b>=a[pos]){
        b+=a[pos];
        return 1;
    }
    return 0;
}
int cur;
int buc[500001];
int tg[500001];
inline int solve(int b,int y,int r){
    cur++;
    if(y>p[n]) return b;
    int L=1,R=1,dir=1;
    for(int i=1;i<=id(n);i++){
        if(p[bl(i)]<=y&&y<=p[br(i)]){
            for(int j=bl(i);j<=br(i);j++){
                if(p[j]>=y){
                    L=R=j;
                    break;
                }
            }
            break;
        }
    }
    //cout<<R<<'\n';
    r-=p[R]-y;
    if(r<0) return b;
    y=p[R];
    if(att(b,R)){
        R++;
    }
    else{
        if(tg[R]<cur) tg[R]=cur,buc[R]=0;
        buc[R]++;
        dir*=-1;
        L--;
    }
    if(r==0) return b;
    while(1){
        cout<<y<<' '<<dir<<' '<<r<<'\n';
        if(R>n||L<1) return b;
        if(dir==1){
            if(R==bl(id(R))&&li[id(R)][0]<=b&&r>=ti[id(R)]+p[R]-y){
                b+=ad[id(R)];
                r-=ti[id(R)]+p[R]-y;
                y=p[br(id(R))];
                R=bl(id(R)+1);
            }
            else{
                r-=p[R]-y;
                y=p[R];
                if(r<0) return b;
                if(att(b,R)){
                    R++;
                }
                else{
                    if(tg[R]<cur) tg[R]=cur,buc[R]=0;
                    buc[R]++;
                    if(buc[R]==2) return b;
                    dir*=-1;
                }
                if(r==0) return b;
            }
        }
        else{
            //cout<<L<<' '<<y<<' '<<r<<' '<<b<<'\n';
            if(L==br(id(L))&&li[id(L)][1]<=b&&r>=ti[id(L)]+y-p[L]){
                b+=ad[id(L)];
                r-=ti[id(L)]+y-p[L];
                y=p[bl(id(L))];
                L=br(id(L)-1);
            }
            else{
                r-=y-p[L];
                y=p[L];
                if(r<0) return b;
                if(att(b,L)){
                    L--;
                }
                else{
                    if(tg[L]<cur) tg[L]=cur,buc[L]=0;
                    buc[L]++;
                    if(buc[L]==2) return b;
                    dir*=-1;
                }
                if(r==0) return b;
            }
        }
    }
    return b;
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--){
        int q;
        cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>a[i];
        for(int i=1;i<=n;i++) cin>>p[i];
        init();
        while(q--){
            //cout<<"nxt\n";
            int b,y,r;
            cin>>b>>y>>r;
            cout<<solve(b,y,r)<<" \n"[q==0];
        }
    }
    return 0;
}
