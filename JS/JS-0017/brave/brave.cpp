#include<bits/stdc++.h>
#define endl '\n'
using namespace std;

using ui=unsigned int;
using ll=long long;
const int N=500005,inf=1.1e9;

int n,q,a[N],x[N];
ll S[N];

enum Dir { Left, Right };

Dir opposite(Dir d){
    return d==Left?Right:Left;
}

#define ls (p<<1)
#define rs (p<<1|1)

struct sgt{
    ll tr[N<<2];
    template<class F>
    void build(F&& f, int p=1,int l=0,int r=n){
        if(l==r){tr[p]=f(l);return;}
        int m=(l+r)/2;
        build(f,ls,l,m),build(f,rs,m+1,r);
        tr[p]=max(tr[ls],tr[rs]);
    }
    int ask1(int L,ll x,int p=1,int l=0,int r=n){
        //>=L, first val>x
        if(L>r || tr[p]<=x)return n+1;
        if(l==r) return l;
        int m=(l+r)/2;
        int z=ask1(L,x,ls,l,m);
        if(z!=n+1)return z;
        return ask1(L,x,rs,m+1,r);
    }
    int ask2(int R,ll x,int p,int l,int r){
        //<=R, last val>x
        if(R<l || tr[p]<=x)return -1;
        if(l==r)return l;
        int m=(l+r)/2;
        int z=ask2(R,x,rs,m+1,r);
        if(z!=-1)return z;
        return ask2(R,x,ls,l,m);
    }
};

struct zkw{
    ll tr[1048576];
    int W;
    template<class F>
    void build(F&&f){
        W=1;while(W<n+1)W*=2;
        for(int i=W;i<=W+n;i++)tr[i]=f(i-W);
        for(int i=W-1;i>=1;i--)tr[i]=max(tr[i<<1],tr[i<<1|1]);
    }
    int ask1(ui p,ll x){
        if(tr[p+=W]>x)return p;
        for(;p>1;p>>=1){
            if(!(p&1) && tr[p^1]>x){
                p^=1;
                while(p<W){
                    p<<=1;
                    if(tr[p]<=x)p|=1;
                }
                return p-W;
            }
        }
        return n+1;
    }
    int ask2(ui p,ll x){
        if(tr[p+=W]>x)return p;
        for(;p>1;p>>=1){
            if((p&1) && tr[p^1]>x){
                p^=1;
                while(p<W){
                    p<<=1;
                    if(tr[p|1]>x)p|=1;
                }
                return p-W;
            }
        }
        return -1;
    }
}t1,t2;

void Main(){
    cin>>n>>q;
    for(int i=1;i<=n;i++)cin>>a[i];
    for(int i=1;i<=n;i++)cin>>x[i];
    for(int i=1;i<=n;i++)S[i]=S[i-1]+a[i];
    t1.build([](int i){return a[i+1]-S[i];});
    t2.build([](int i){return i?a[i-1]+S[i-1]:0;});
    x[0]=-inf;
    for(ll hp,pos,t;q--;){
        cin>>hp>>pos>>t;
        int id=lower_bound(x+1,x+n+1,pos)-x;
        if(id>n){
            cout<<hp<<" ";
            continue;
        }
        int l=id,r=id-1;
        Dir dir=Right;
        // cerr<<"Query "<<q<<endl;
        int ct=0;
        while(1){
            // cerr<<(dir==Right?"R":"L")<<" "<< l<<" "<<r<<endl;
            if(dir==Right && r==n)break;
            if(dir==Left && l==1)break;
            if(dir==Right){
                /*
                find the minimum i s.t. hp+a[r+1]+a[r+2]+...+a[i]<a[i+1]
                                        hp+S[i]-S[r]<a[i+1]
                                        hp-S[r]<a[i+1]-S[i]
                */
                int blk=n+1;
                int pz=(hp<a[r+1] ? r:t1.ask1(r,hp-S[r]));
                if(pz<n)blk=pz+1;
                // for(int i=r;i<n;i++){
                //     if(hp-S[r]<a[i+1]-S[i]){
                //         blk=i+1;
                //         break;
                //     }
                // }
                if(t<x[blk-1]-pos){
                    int pp=upper_bound(x+1,x+n+1,pos+t)-x-1;
                    pp=max(pp,r);
                    hp+=S[pp]-S[r];
                    break;
                }
                hp+=S[blk-1]-S[r];
                if(blk>n)break;
                t-=x[blk]-pos;
                if(t<0)break;

                pos=x[blk];
                dir=opposite(dir);
                ct+=(blk==r+1);
                r=blk-1;
            }else{
                /*
                find the minimum i s.t. hp+a[l-1]+a[l-2]+...+a[i]<a[i-1]
                                        hp+S[l-1]-S[i-1]<a[i-1]
                                        hp-S[r]<a[i+1]-S[i]
                */
                int blk=0;
                // for(int i=l;i>1;i--){
                //     if(hp+S[l-1]<a[i-1]+S[i-1]){
                //         blk=i-1;
                //         break;
                //     }
                // }
                int pz=(hp<a[l-1] ? l:t2.ask2(l,hp+S[l-1]));
                if(pz>1)blk=pz-1;
                if(t<pos-x[blk+1]){
                    int pp=lower_bound(x+1,x+n+1,pos-t)-x;
                    pp=min(pp,l);
                    hp+=S[l-1]-S[pp-1];
                    break;
                }
                hp+=S[l-1]-S[blk];
                if(blk<=0)break;
                t-=pos-x[blk];
                if(t<0)break;

                pos=x[blk];
                dir=opposite(dir);
                ct+=(blk==l-1);
                l=blk+1;
            }
            if(ct>=2)break;
        }
        cout<<hp<<" ";
    }
    cout<<endl;
}

int main(){
#ifndef CPH
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
#endif
    cin.tie(0)->sync_with_stdio(0);
    int T;cin>>T>>T;while(T--)Main();
    return 0;
}