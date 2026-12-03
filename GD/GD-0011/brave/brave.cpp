#include<bits/stdc++.h>
#define ll long long
using namespace std;
namespace FastIO{
    char bufin[1<<20],*fs,*ft;
    char getc(){
        return (fs==ft&&(ft=(fs=bufin)+fread(bufin,1,1<<20,stdin),fs==ft))?EOF:*fs++;
    }
    template<class T>
    void read(T& x){
        x=0;
        bool f=0;
        char ch=getc();
        while(ch<'0'||ch>'9'){
            f|=(ch=='-');
            ch=getc();
        }
        while(ch>='0'&&ch<='9'){
            x=x*10+(ch-'0');
            ch=getc();
        }
        if(f) x=-x;
    }
    char bufout[(1<<20)+1000];
    int fp=-1;
    void flush(){
        fwrite(bufout,1,fp+1,stdout);
        fp=-1;
    }
    int Num[100],len;
    template<class T>
    void write(T x,char Endch=0){
        len=0;
        do Num[++len]=x%10;
        while(x/=10);
        while(len) bufout[++fp]=Num[len--]+'0';
        if(Endch) bufout[++fp]=Endch;
        if(fp>>20) flush();
    }
}
using FastIO::read;
using FastIO::write;
using FastIO::flush;
const int N=500005;
int n,q;
struct node{
    int l,r,pos;
    ll val,rem;
    int tp;
}mp[N];
int a[N],pos[N];
ll sum[N];
int tp;
int st[N];
ll queryR(int l,int r,ll x){
    if(l>r) return 0;
    if(pos[l]+x>=pos[r]) return sum[r]-sum[l-1];
    int p=upper_bound(pos+1,pos+n+1,pos[l]+x)-pos-1;
    return sum[p]-sum[l-1];
}
int FindR(ll x){
    int l=1,r=tp,mid,ans=n+1;
    while(l<=r){
        mid=(l+r)>>1;
        if(a[st[mid]]>x) ans=st[mid],l=mid+1;
        else r=mid-1;
    }
    return ans;
}
void workR(){
    sort(mp+1,mp+q+1,[](node x,node y) -> bool { return x.r>y.r; });
    int pt=n+1;
    tp=0;
    for(int i=1;i<=q;i++){
        if(mp[i].rem<0||mp[i].tp!=1) continue;
        if(mp[i].r==n+1){
            mp[i].rem=-1;
            continue;
        }
        while(pt>mp[i].r){
            --pt;
            while(tp&&a[pt]>=a[st[tp]]) --tp;
            st[++tp]=pt;
        }
        int p=FindR(mp[i].val);
        mp[i].val+=queryR(mp[i].r,p-1,mp[i].rem);
        if(p>n){
            mp[i].rem=-1;
            continue;
        }
        if(a[p]>mp[i].val) mp[i].rem-=(0ll+pos[p]-pos[mp[i].r]+pos[p]-pos[mp[i].l]),mp[i].tp=0;
        else mp[i].rem-=(pos[p]-pos[mp[i].r]);
        mp[i].r=p;
    }
}
ll queryL(int l,int r,ll x){
    if(l>r) return 0;
    if(pos[r]-x<=pos[l]) return sum[r]-sum[l-1];
    int p=lower_bound(pos+1,pos+n+1,pos[r]-x)-pos;
    return sum[r]-sum[p-1];
}
int FindL(ll x){
    int l=1,r=tp,mid,ans=0;
    while(l<=r){
        mid=(l+r)>>1;
        if(a[st[mid]]>x) ans=st[mid],l=mid+1;
        else r=mid-1;
    }
    return ans;
}
void workL(){
    sort(mp+1,mp+q+1,[](node x,node y) -> bool { return x.l<y.l; });
    int pt=0;
    tp=0;
    for(int i=1;i<=q;i++){
        if(mp[i].rem<0||mp[i].tp!=0) continue;
        if(mp[i].l==0){
            mp[i].rem=-1;
            continue;
        }
        while(pt<mp[i].l){
            ++pt;
            while(tp&&a[pt]>=a[st[tp]]) --tp;
            st[++tp]=pt;
        }
        int p=FindL(mp[i].val);
        mp[i].val+=queryL(p+1,mp[i].l,mp[i].rem);
        if(p==0){
            mp[i].rem=-1;
            continue;
        }
        if(a[p]>mp[i].val) mp[i].rem-=(0ll+pos[mp[i].l]-pos[p]+pos[mp[i].r]-pos[p]),mp[i].tp=1;
        else mp[i].rem-=(pos[mp[i].l]-pos[p]);
        mp[i].l=p;
    }
}
void solve(){
    read(n),read(q);
    for(int i=1;i<=n;i++)
        read(a[i]);
    for(int i=1;i<=n;i++)
        read(pos[i]);
    for(int i=1;i<=q;i++){
        int x,y;
        read(x),read(y),read(mp[i].rem);
        int p=lower_bound(pos+1,pos+n+1,y)-pos;
        mp[i]={p-1,p,i,x,mp[i].rem-(pos[p]-y),1};
    }
    for(int i=1;i<=n;i++)
        sum[i]=sum[i-1]+a[i];
    int t=32;
    while(--t){
        workL();
        workR();
    }
    sort(mp+1,mp+q+1,[](node x,node y) -> bool { return x.pos<y.pos; });
    for(int i=1;i<=q;i++)
        write(mp[i].val," \n"[i==q]);
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    read(c),read(t);
    for(;t;--t) solve();
    flush();
}