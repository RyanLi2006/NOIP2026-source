#include<bits/stdc++.h>
#define rep(i,a,b) for(int i=(a);i<=(b);++i)
#define per(i,a,b) for(int i=(a);i>=(b);--i)
using namespace std;
typedef long long ll;
const int MAXN = 5e5+10;

int n,q;
ll a[MAXN],x[MAXN];
ll s[MAXN];
ll v1[MAXN],v2[MAXN];
ll ST1[22][MAXN],ST2[22][MAXN];

void build1(){
    rep(i,1,n)ST1[0][i]=v1[i];
    rep(k,1,21){
        rep(i,1,n){
            if(i+(1<<(k-1))>n){
                ST1[k][i]=ST1[k-1][i];
                continue;
            }
            ST1[k][i]=max(ST1[k-1][i],ST1[k-1][i+(1<<(k-1))]);
        }
    }
}

void build2(){
    rep(i,1,n)ST2[0][i]=v2[i];
    rep(k,1,21){
        per(i,n,1){
            if(i-(1<<(k-1))<1){
                ST2[k][i]=ST2[k-1][i];
                continue;
            }
            ST2[k][i]=max(ST2[k-1][i],ST2[k-1][i-(1<<(k-1))]);
        }
    }
}

int getR(ll pos){
    int l=0,r=n+1;
    while(l<r){
        int mid=(l+r+1)>>1;
        if(pos>=x[mid])l=mid;
        else r=mid-1;
    }
    return l;
}

int getL(ll pos){
    int l=0,r=n+1;
    while(l<r){
        int mid=(l+r)>>1;
        if(pos<=x[mid])r=mid;
        else l=mid+1;
    }
    return l;
}

int queryR(int L,ll val){
    //cerr<<"e1"<<endl;
    L=L+1;
    per(k,21,0){
        if(ST1[k][L]<=val)L=min(n+1,L+(1<<k));
        if(L==n+1)break;
    }
    return L-1;
}

int queryL(int R,ll val){
    //cerr<<"e2"<<endl;
    //cerr<<"ST2[21][4]="<<ST2[21][4]<<endl;
    //cerr<<"val="<<val<<endl;
    R=R-1;
    per(k,21,0){
        if(ST2[k][R]<=val)R=max(0,R-(1<<k));
        if(R==0)break;
    }
    //cerr<<"qL="<<R<<endl;
    return R+1;
}

int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    int c,T;
    cin>>c>>T;
    while(T--){
        //cerr<<"T="<<T<<endl;
        cin>>n>>q;
        rep(i,1,n)cin>>a[i];
        rep(i,1,n)cin>>x[i];
        a[0]=a[n+1]=0;x[0]=-2e9-10;x[n+1]=2e9+10;
        rep(i,1,n)s[i]=a[i]+s[i-1];
        rep(i,1,n){
            v1[i]=a[i]-s[i-1];
            v2[i]=a[i]+s[i];
        }
        build1();build2();
        rep(t,1,q){
            //cerr<<"t="<<t<<endl;
            ll b,y,r;
            cin>>b>>y>>r;
            int L=0,R=n+1,LL,RR;
            while(L<=R){
                int mid=(L+R)>>1;
                if(y>x[mid])L=mid+1;
                else R=mid-1;
            }
            if(R==n){
                cout<<b<<' ';
                continue;
            }
            //cerr<<"ori:L="<<L<<" R="<<R<<" pos="<<y<<" r="<<r<<endl;
            while(r>0){
                int lasL=L,lasR=R;
                RR=queryR(R,b-s[L-1]);//RR=max(RR,R);
                if(x[min(RR+1,n+1)]-y<=r){
                    r-=(x[min(RR+1,n+1)]-y);
                    y=x[min(RR+1,n+1)];
                }else{
                    //cerr<<"e1"<<endl;
                    RR=getR(y+r);
                    y=y+r;
                    r=0;
                }
                R=max(RR,R);
                //cerr<<"err:L="<<L<<" R="<<R<<" pos="<<y<<" r="<<r<<endl;
                if(R==n)break;
                LL=queryL(L,b+s[R]);//LL=min(LL,L);
                if(y-x[max(LL-1,0)]<=r){
                    r-=(y-x[max(LL-1,0)]);
                    y=x[max(LL-1,0)];
                }else{
                    LL=getL(y-r);
                    y=y-r;
                    r=0;
                }
                L=min(L,LL);
                //cerr<<"err:L="<<L<<" R="<<R<<" pos="<<y<<" r="<<r<<endl;
                if(L==1)break;
                if(lasL==L&&lasR==R)break;
            }
            cout<<b+s[R]-s[L-1]<<' ';
        }
        cout<<'\n';
    }
    return 0;
}