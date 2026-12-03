#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5e5+10;
int c,T,n,q,mx,mn;
ll a[N],b,y,r,s[N],x[N];
#define mid ((l+r)>>1)
#define ls (rt<<1)
#define rs (ls|1)
#define L ls,l,mid
#define R rs,mid+1,r
struct P{
    ll t1,t2;
}t[N<<2];
void up(int rt){
    t[rt]={min(t[ls].t1,t[rs].t1),
        min(t[ls].t2,t[rs].t2)};
    }
void build(int rt,int l,int r){
    if(l==r){t[rt]={s[l-1]-a[l],-s[l]-a[l]};return;}
    build(L),build(R),up(rt);
}
int findR(int rt,int l,int r,int rl,ll x){
    if(r<rl||t[rt].t1>=x) return n+1;
    if(l==r) return l;
    int t=findR(L,rl,x);
    if(t!=n+1) return t;
    return findR(R,rl,x);
}
int findL(int rt,int l,int r,int rr,ll x){
    if(l>rr||t[rt].t2>=x) return 0;
    if(l==r) return l;
    int t=findL(R,rr,x);
    if(t) return t;
    return findL(L,rr,x);
}
#undef R
int limitrR(int lst,int i,ll R){
    if(x[i]-lst>R) return -1;
    if(x[n]-lst<=R) return n;
    int l=i,r=n,res=-1;
    while(l<=r){
        if(x[mid]-lst<=R) res=mid,l=mid+1;
        else r=mid-1;
    }
    return res;
}
int limitrL(int lst,int i,ll R){
    if(lst-x[i]>R) return -1;
    if(lst-x[1]<=R) return 1;
    int l=1,r=i,res=-1;
    while(l<=r){
        if(lst-x[mid]<=R) res=mid,r=mid-1;
        else l=mid+1;
    }
    return res;
}
int getR(int x){
    if(mx==-1) return x+1;
    return mx+1;
}
int getL(int x){
    if(mn==-1) return x-1;
    return mn-1;
}
int main(){
    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    // ll st=clock();
    cin>>c>>T;
    while(T--){
        cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>a[i],s[i]=s[i-1]+a[i];
        for(int i=1;i<=n;i++) cin>>x[i];
        build(1,1,n);
        while(q--){
            cin>>b>>y>>r;
            int t=upper_bound(x+1,x+n+1,y)-x-1,lst=y;
            mn=-1,mx=-1;
            bool op=1;
            int nok=0;
            while(r>0&&nok<=1){
                if(op){
                    if(t>=n) break;
                    // s[i-1]-a[i]>=s[l-1]-b
                    int t2=limitrR(lst,getR(t),r);
                    if(!~t2) break;
                    int t1=findR(1,1,n,getR(t),s[getR(t)-1]-b);
                    // cerr<<t1<<" "<<t2<<"\n";
                    if(t1==getR(t)){
                        op^=1;nok++;
                        r-=(x[t+1]-lst)*2;
                        if(!~mn) t++;
                        continue;
                    }
                    t1--;
                    // cerr<<t1<<" "<<t2<<" "<<b<<"\n";
                    if(t2>t1){
                        r-=x[t1]-lst+(x[t1+1]-x[t1])*2;
                        b+=s[t1]-s[getR(t)-1];
                        if(!~mn) mn=mx=t+1;
                        t=t1;
                        lst=x[t];
                        if(t1==n) break;
                        op^=1;
                    }else{
                        r-=x[t2]-lst;
                        b+=s[t2]-s[getR(t)-1];
                        if(!~mn) mn=mx=t+1;
                        t=t2;
                        lst=x[t];
                        break;
                    }
                }else{
                    if(t<=0) break;
                    int t2=limitrL(lst,getL(t),r);
                    if(!~t2) break;
                    int t1=findL(1,1,n,getL(t),-s[getL(t)]-b);
                    if(t1==getL(t)){
                        op^=1;nok++;
                        r-=(lst-x[t-1])*2;
                        continue;
                    }
                    t1++;
                    // cerr<<t1<<" "<<t2<<" "<<b<<"\n";
                    
                    if(t2<t1){
                        r-=lst-x[t1]+(x[t1]-x[t1-1])*2;
                        b+=s[getL(t)]-s[t1-1];
                        if(!~mn) mn=mx=t-1;
                        t=t1;
                        lst=x[t];
                        if(t1==1) break;
                        op^=1;
                    }else{
                        r-=lst-x[t2];
                        b+=s[getL(t)]-s[t2-1];
                        if(!~mn) mn=mx=t-1;
                        t=t2;
                        lst=x[t2];
                        break;
                    }
                }
                if(!~mn) mx=mn=t;
                else mx=max(mx,t),mn=min(mn,t);
                nok=0;
            }
            cout<<b<<" ";
        }
        cout<<"\n";
    }
    // ll ed=clock();
    // cerr<<(double)(ed-st)/CLOCKS_PER_SEC<<"\n";
    return 0;
}