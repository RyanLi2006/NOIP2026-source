#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=1e18;
namespace io{
    int read(){
        int k=0,f=1;
        char c;
        c=getchar_unlocked();
        while(c<'0'||c>'9'){
            if(c=='-'){
                f=-1;
            }
            c=getchar_unlocked();
        }
        while(c>='0'&&c<='9'){
            k=k*10+c-'0';
            c=getchar_unlocked();
        }
        return k*f;
    }
    void write(int x){
        if(x<0){
            putchar('-');
            x=-1;
        }
        if(x<10){
            putchar(x+'0');
        }else{
            write(x/10);
            putchar(x%10+'0');
        }
    }
    template<class T> void read(T&x){
        x=read();
    }
    template<class T> void write(T x){
        write(x);
    }
    template<class First,class... Args> void read(First&first,Args&...args){
        read(first);read(args...);
    }
    template<class First,class... Args> void write(First first,Args ...args){
        write(first);write(args...);
    }
}
using namespace io;

struct MxSegTree{
    int n;
    vector<int>tr,lz;
    MxSegTree(int sz):n(sz){
        tr.resize(4*n+10,0);
        lz.resize(4*n+10,0);
    }
    void pushup(int u){
        tr[u]=max(tr[u<<1],tr[u<<1|1]);
    }
    void pushdown(int u,int l,int r){
        if(lz[u]){
            int mid=((l+r)>>1);
            lz[u<<1]=max(lz[u],lz[u<<1]);
            lz[u<<1|1]=max(lz[u],lz[u<<1|1]);
            tr[u<<1]=max(lz[u],tr[u<<1]);
            tr[u<<1|1]=max(lz[u],tr[u<<1|1]);
            lz[u]=0;
        }
    }
    void build(int u,int l,int r,vector<int>&a){
        if(l==r){
            tr[u]=a[l];
            return ;
        }
        int mid=((l+r)>>1);
        build(u<<1,l,mid,a);
        build(u<<1|1,mid+1,r,a);
        pushup(u);
    }
    void build(vector<int>&a){
        build(1,1,n,a);
    }
    bool InRange(int l,int r,int L,int R){
        return (L<=l)&&(r<=R);
    }
    bool OutOfRange(int l,int r,int L,int R){
        return (r<L)||(R<l);
    }
    void update(int u,int l,int r,int L,int R,int X){
        if(InRange(l,r,L,R)){
            lz[u]=X;
            tr[u]=X;
            return ;
        }else if(OutOfRange(l,r,L,R)){
            return ;
        }else{
            pushdown(u,l,r);
            int mid=((l+r)>>1);
            if(L<=mid){
                update(u<<1,l,mid,L,R,X);
            }
            if(R>=mid){
                update(u<<1|1,mid+1,r,L,R,X);
            }
            pushup(u);
        }
    }
    void update(int L,int R,int X){
        update(1,1,n,L,R,X);
    }
    int query(int u,int l,int r,int L,int R){
        if(InRange(l,r,L,R)){
            return tr[u];
        }else if(OutOfRange(l,r,L,R)){
            return 0;
        }else{
            pushdown(u,l,r);
            int mid=((l+r)>>1);
            int ans=0;
            if(L<=mid){
                ans=max(ans,query(u<<1,l,mid,L,R));
            }
            if(R>=mid){
                ans=max(ans,query(u<<1|1,mid+1,r,L,R));
            }
            return ans;
        }
    }
    int query(int L,int R){
        return query(1,1,n,L,R);
    }
};
struct PreSegTree{
    int n;
    vector<int>tr;
    PreSegTree(int sz):n(sz){
        tr.resize(4*n+10,0);
    }
    void pushup(int u,int l,int r,vector<int>&sum){
        int mid=((l+r)>>1);
        tr[u]=max(tr[u<<1],tr[u<<1|1]-sum[mid]+sum[l-1]);
        // cerr<<"PushUP "<<u<<" "<<l<<" "<<r<<" "<<tr[u]<<":"<<tr[u<<1]<<","<<tr[u<<1|1]<<" "<<sum[mid]<<" "<<sum[l-1]<<endl;
    }
    void build(int u,int l,int r,vector<int>&a,vector<int>&sum){
        if(l==r){
            tr[u]=a[l];
            // cerr<<"BUILD "<<u<<" "<<l<<" "<<r<<" "<<tr[u]<<endl;
            return ;
        }
        int mid=((l+r)>>1);
        build(u<<1,l,mid,a,sum);
        build(u<<1|1,mid+1,r,a,sum);
        pushup(u,l,r,sum);
        // cerr<<"BUILD "<<u<<" "<<l<<" "<<r<<" "<<tr[u]<<":"<<tr[u<<1]<<","<<tr[u<<1|1]<<endl;
    }
    void build(vector<int>&a,vector<int>&sum){
        build(1,1,n,a,sum);
    }
    bool InRange(int l,int r,int L,int R){
        return (L<=l)&&(r<=R);
    }
    bool OutOfRange(int l,int r,int L,int R){
        return (r<L)||(R<l);
    }
    int query(int u,int l,int r,int L,int R,vector<int>&sum){
        if(InRange(l,r,L,R)){
            return tr[u];
        }else if(OutOfRange(l,r,L,R)){
            return 0;
        }else{
            int mid=((l+r)>>1);
            int lc=0,rc=0;
            if(L<=mid){
                lc=query(u<<1,l,mid,L,R,sum);
            }
            if(R>=mid){
                rc=query(u<<1|1,mid+1,r,L,R,sum);
            }
            // cerr<<"QUERY "<<u<<" "<<l<<" "<<r<<":"<<tr[u]<<" "<<lc<<" "<<rc<<" "<<sum[max(L-1,mid)]<<" "<<sum[max(L,l)-1]<<endl<<"MAX "<<lc<<" "<<rc-sum[max(L,mid)]+sum[max(L,l)-1]<<endl;
            return max(lc,rc-sum[max(L-1,mid)]+sum[max(L,l)-1]);
        }
    }
    int query(int L,int R,vector<int>&sum){
        // cerr<<"QUERY "<<L<<" "<<R<<endl;
        return query(1,1,n,L,R,sum);
    }
};
struct SufSegTree{
    int n;
    vector<int>tr;
    SufSegTree(int sz):n(sz){
        tr.resize(4*n+10,0);
    }
    void pushup(int u,int l,int r,vector<int>&sum){
        int mid=((l+r)>>1);
        tr[u]=max(tr[u<<1|1],tr[u<<1]-sum[r+1-(r-l+1-(mid-l+1))]+sum[r+1]);
        // cerr<<"PushUP "<<u<<" "<<l<<" "<<r<<" "<<tr[u]<<":"<<tr[u<<1]<<","<<tr[u<<1|1]<<" "<<sum[mid]<<" "<<sum[r+1]<<endl;
    }
    void build(int u,int l,int r,vector<int>&a,vector<int>&sum){
        if(l==r){
            tr[u]=a[l];
            // cerr<<"BUILD "<<u<<" "<<l<<" "<<r<<" "<<tr[u]<<endl;
            return ;
        }
        int mid=((l+r)>>1);
        build(u<<1,l,mid,a,sum);
        build(u<<1|1,mid+1,r,a,sum);
        pushup(u,l,r,sum);
        // cerr<<"BUILD "<<u<<" "<<l<<" "<<r<<" "<<tr[u]<<":"<<tr[u<<1]<<","<<tr[u<<1|1]<<endl;
    }
    void build(vector<int>&a,vector<int>&sum){
        build(1,1,n,a,sum);
    }
    bool InRange(int l,int r,int L,int R){
        return (L<=l)&&(r<=R);
    }
    bool OutOfRange(int l,int r,int L,int R){
        return (r<L)||(R<l);
    }
    int query(int u,int l,int r,int L,int R,vector<int>&sum){
        if(InRange(l,r,L,R)){
            // cerr<<"QUERY INRANGE "<<l<<" "<<r<<" "<<L<<" "<<R<<":"<<tr[u]<<endl;
            return tr[u];
        }else if(OutOfRange(l,r,L,R)){
            return 0;
        }else{
            int mid=((l+r)>>1);
            int lc=0,rc=0;
            if(L<=mid){
                lc=query(u<<1,l,mid,L,R,sum);
            }
            if(R>=mid){
                rc=query(u<<1|1,mid+1,r,L,R,sum);
            }
            // cerr<<"QUERY "<<u<<" "<<l<<" "<<r<<":"<<tr[u]<<" "<<lc<<" "<<rc<<" "<<sum[min(R+1,r+1-(r-l+1-(mid-l+1)))]<<" "<<sum[min(R,r)+1]<<endl<<"MAX "<<lc<<" "<<rc-sum[min(R+1,r+1-(r-l+1-(mid-l+1)))]+sum[min(R,r)+1]<<endl;
            return max(rc,lc-sum[min(R+1,r+1-(r-l+1-(mid-l+1)))]+sum[min(R,r)+1]);
        }
    }
    int query(int L,int R,vector<int>&sum){
        // cerr<<"QUERY "<<L<<" "<<R<<endl;
        return query(1,1,n,L,R,sum);
    }
};

void solve(int c){
    int n,q;
    read(n,q);
    vector<int>a(n+1);
    vector<int>x(n+1);
    vector<int>prefix_sum(n+1);
    vector<int>suffix_sum(n+2);
    for(int i=1;i<=n;i++){
        read(a[i]);
        prefix_sum[i]=prefix_sum[i-1]+a[i];
    }
    for(int i=n;i>=1;i--){
        suffix_sum[i]=suffix_sum[i+1]+a[i];
    }
    for(int i=1;i<=n;i++){
        read(x[i]);
    }
    // MxSegTree segmx(n+1);
    // segmx.build(a);
    PreSegTree segpre(n);
    segpre.build(a,prefix_sum);
    SufSegTree segsuf(n);
    segsuf.build(a,suffix_sum);
    // for(int i=1;i<=n;i++){
    //     for(int j=i;j<=n;j++){
    //         cerr<<segpre.query(i,j,prefix_sum)<<" ";
    //     }
    //     cerr<<endl;
    // }
    // for(int i=1;i<=n;i++){
    //     for(int j=i;j<=n;j++){
    //         cerr<<segsuf.query(i,j,suffix_sum)<<" ";
    //     }
    //     cerr<<endl;
    // }
    // cerr<<segsuf.query(5,6,suffix_sum)<<endl;
    for(int i=1;i<=q;i++){
        int b,y,t;
        read(b,y,t);
        int wz=lower_bound(x.begin()+1,x.end(),y)-x.begin();
        // cerr<<y<<" "<<wz<<":"<<endl<<segpre.query(wz,n,prefix_sum)<<endl;
        int l=wz-1,r=wz;
        int lstl=l,lstr=r;
        bool reach_r=1,reach_l=1;
        while(1){
            // cerr<<"REACH "<<reach_l<<" "<<reach_r<<endl;
            // cerr<<"L "<<l<<"R "<<r<<endl;
            // cerr<<b<<" "<<y<<" "<<t<<endl;
            if(reach_r){
                for(int j=r;j<=n;j++){
                    // cerr<<"R:"<<j<<" "<<y<<" "<<t<<":"<<x[j]<<" "<<prefix_sum[j-1]-prefix_sum[r-1]<<"|"<<segpre.query(r,j,prefix_sum)<<endl;
                    if(x[j]-y>t){
                        b+=prefix_sum[j-1]-prefix_sum[r-1];
                        write(b);
                        putchar(' ');
                        reach_l=reach_r=0;
                        break;
                    }
                    if(segpre.query(r,j,prefix_sum)>b){
                        b+=prefix_sum[j-1]-prefix_sum[r-1];
                        t-=x[j]-y;
                        y=x[j];
                        r=j;
                        if(c>=15){
                            write(b);
                            putchar(' ');
                            reach_r=reach_l=0;
                        }
                        break;
                    }
                    if(j>=n){
                        b+=prefix_sum[j]-prefix_sum[r-1];
                        t-=x[j]-y;
                        y=x[j];
                        write(b);
                        putchar(' ');
                        reach_l=reach_r=0;
                        break;
                    }
                }
                if(r>n){
                    write(b);
                    putchar(' ');
                    reach_l=reach_r=0;
                    break;
                }
            }
            // cerr<<i<<endl;
            // cerr<<"REACH "<<reach_l<<" "<<reach_r<<endl;
            // cerr<<"L "<<l<<"R "<<r<<endl;
            // cerr<<b<<" "<<y<<" "<<t<<endl;
            if(reach_l){
                for(int j=l;j>=1;j--){
                    // cerr<<"L:"<<j<<" "<<y<<" "<<t<<":"<<x[j]<<" "<<suffix_sum[j+1]-suffix_sum[l+1]<<"|"<<segsuf.query(j,l,suffix_sum)<<endl;
                    if(y-x[j]>t){
                        b+=suffix_sum[j+1]-suffix_sum[l+1];
                        write(b);
                        putchar(' ');
                        reach_l=reach_r=0;
                        break;
                    }
                    if(segsuf.query(j,l,suffix_sum)>b){
                        b+=suffix_sum[j+1]-suffix_sum[l+1];
                        t-=y-x[j];
                        y=x[j];
                        l=j;
                        break;
                    }
                    if(j<=1){
                        b+=suffix_sum[j]-suffix_sum[l+1];
                        t-=y-x[j];
                        y=x[j];
                        write(b);
                        putchar(' ');
                        reach_l=reach_r=0;
                        break;
                    }
                }
                if(l<=0){
                    b+=suffix_sum[1]-suffix_sum[l+1];
                    write(b);
                    putchar(' ');
                    reach_l=reach_r=0;
                    break;
                }
            }
            if(!reach_l&&!reach_r){
                break;
            }
            if(l==lstl&&r==lstr){
                write(b);
                putchar(' ');
                break;
            }
            lstl=l;lstr=r;
        }
        // cerr<<endl;
    }
    putchar('\n');
    return ;
}


signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,T;
    read(c,T);
    for(int t=1;t<=T;t++){
        // cerr<<"TESTCASE#"<<t<<endl;
        solve(c);
    }
    return 0;
}