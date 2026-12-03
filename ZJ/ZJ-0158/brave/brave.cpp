#include<bits/stdc++.h>
#define gc getchar_unlocked
#define pc putchar_unlocked
#define pb push_back
#define endl '\n'
using namespace std;
using ll=long long;
using pii=array<int,2>;
inline void read(){}
template<class T,class...T2>
inline void read(T&ret,T2&...rest){
    ret=0;char c=gc();bool f=c=='-';
    for(;!isdigit(c)&&c!=EOF;c=gc())f=c=='-';
    for(;isdigit(c);c=gc())ret=ret*10+c-'0';
    if(f)ret=-ret;
    read(rest...);
}
#define cin(...) read(__VA_ARGS__)
template<class T>
inline void print(T x){
    static int sta[35];
    int top=0,f=x<0;
    if(f)x=-x;
    do sta[top++]=x%10;while(x/=10);
    if(f)pc('-');
    for(;top>0;)pc(sta[--top]+'0');
}
const int N=5e5+10,M=__lg(N)+1;
int ID,T,n,Q;
ll a[N],s[N],v0[N],v1[N],x[N];
struct ST{
    ll st[M][N];
    void init(ll*v){
        copy(v,v+n+1,st[0]);
        for(int j=1;j<M;j++)
            for(int i=1;i+(1<<j)-1<=n;i++)
                st[j][i]=max(st[j-1][i],st[j-1][i+(1<<(j-1))]);
    }
    ll qry(int l,int r){
        int k=__lg(r-l+1);
        return max(st[k][l],st[k][r-(1<<k)+1]);
    }
}st0,st1;
int binary0(int l,int r,ll w,ll pos,ll rest){
    if(r==n)return n+1;
    if(x[r+1]-pos>rest)return r+1;
    if(w-s[l-1]>=st0.qry(r+1,n)&&x[n]-pos<=rest)return n+1;
    int vl=r+1,vr=n;
    for(;vl<vr;){
        int mid=(vl+vr)>>1;
        if(w-s[l-1]>=st0.qry(r+1,mid)&&x[mid]-pos<=rest)
            vl=mid+1;
        else
            vr=mid;
    }
    return vl;
}
int binary1(int l,int r,ll w,ll pos,ll rest){
    if(l==1)return 0;
    if(pos-x[l-1]>rest)return l-1;
    if(w+s[r]>=st1.qry(1,l-1)&&pos-x[1]<=rest)return 0;
    int vl=1,vr=l-1;
    for(;vl<vr;){
        int mid=(vl+vr+1)>>1;
        if(w+s[r]>=st1.qry(mid,l-1)&&pos-x[mid]<=rest)
            vr=mid-1;
        else
            vl=mid;
    }
    return vl;
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    for(cin(ID,T);T;T--){
        cin(n,Q),s[0]=0;
        for(int i=1;i<=n;i++)
            cin(a[i]),s[i]=s[i-1]+a[i];
        s[n+1]=s[n];
        for(int i=1;i<=n;i++)
            cin(x[i]);
        for(int i=1;i<=n;i++)
            v0[i]=a[i]-s[i-1],
            v1[i]=a[i]+s[i];
        st0.init(v0),st1.init(v1);
        for(ll w,pos,rest;Q;Q--){
            cin(w,pos,rest);
            int idx=upper_bound(x+1,x+n+1,pos)-x;
            int l=idx,r=idx-1;
            for(;;){
                int pl=l,pr=r;
                int px=binary0(l,r,w,pos,rest);
                //cerr<<"["<<l<<","<<r<<"] "<<w<<","<<pos<<","<<rest<<" -> "<<px<<endl;
                if(px==n+1){
                    r=n;
                    break;
                }
                rest-=x[px]-pos;
                r=px-1;
                pos=x[px];
                if(rest<=0)
                    break;
                px=binary1(l,r,w,pos,rest);
                //cerr<<"["<<l<<","<<r<<"] "<<w<<","<<pos<<","<<rest<<" -> "<<px<<endl;
                if(px==0){
                    l=1;
                    break;
                }
                rest-=pos-x[px];
                l=px+1;
                pos=x[px];
                if(rest<=0)
                    break;
                if(l==pl&&r==pr)
                    break;
            }
            print(w+s[r]-s[l-1]),pc(" \n"[Q==1]);
            //cerr<<"------\n";
        }
    }
    return 0;
}
/*
ulimit -v 1000000
ulimit -s 1000000
g++ brave.cpp -o brave -Wall -Wextra -std=c++14 -Og -g -Dlocal -fsanitize=address,undefined
g++ brave.cpp -o brave -std=c++14 -O2
diff -s -w brave.out brave10.ans
*/
/*
g++ brave.cpp -o brave -std=c++14 -O2
./brave
diff -s -w brave.out brave10.ans
*/
//10:15
