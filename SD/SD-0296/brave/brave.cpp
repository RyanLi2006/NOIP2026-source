#include<bits/stdc++.h>
#define int long long 
#define lowbit(x) ((x)&-(x))
#define elif else if
#define N 500500

int abs(int x){
    return (x>=0?x:-x);
}

int read(){
    int s=0,f=1;char c=getchar();
    while(c<'0'||c>'9'){if(c=='-')f=-1;c=getchar();}
    while('0'<=c&&c<='9'){s=(s*10)+(c-'0');c=getchar();}
    return s*f;
}

int n,q,a[N],x[N],_c,_t;



namespace _1{
    int bl,br;
    bool vis[N];
    void clear(){
        for(int i=1;i<=n;++i)a[i]=x[i]=0;
    }
    int work(int b,int pos,int t){
        for(int i=1;i<=n;++i)vis[i]=0;
        int ret=b,f=1;
        int pt=std::lower_bound(x+1,x+1+n,pos)-x;
        bl=pt-1,br=pt;
        while(1){
            int now=0;
            if(f==1)now=br;
            else now=bl;
            if(now>n||now<0)return ret;
            if(t<abs(x[now]-pos))return ret;
            if(ret<a[now]){
                if(vis[now])return ret;
                vis[now]=1;f=-f;
                t-=abs(x[now]-pos);pos=x[now];
                continue;
            }else{
                t-=abs(x[now]-pos);
                ret+=a[now];pos=x[now];now+=f;
                if(f==-1)bl+=f;
                else br+=f;
            }
        }
    }
    void solve(){
        for(int i=1;i<=n;++i){a[i]=read();}
        for(int i=1;i<=n;++i){x[i]=read();}
        while(q--){
            int b=read(),y=read(),r=read();
            printf("%lld ",work(b,y,r));     
        }
        printf("\n");
    }
    void M(){
        while(_t--){
            n=read(),q=read();
            solve();
            clear();
        }
    }
}

namespace _2{
    int pre[N];
    struct qs{
        int b,y,r,id;
    };
    std::vector<qs> qu; 
    int ans[N];
    void clear(){
        for(int i=1;i<=n;++i)a[i]=x[i]=pre[i]=0;
        for(int i=1;i<=q;++i)ans[i]=0;
        qu.clear();
    }
    bool check(int x,int k){
        if(x==0) return 1;
        return ((pre[x-1]+k)>=a[x]);
    }
    void solve(){
        n=read(),q=read();
        for(int i=1;i<=n;++i){a[i]=read();pre[i]=pre[i-1]+a[i];}
        for(int i=1;i<=n;++i){x[i]=read();}
        for(int i=1;i<=q;++i){
            int b=read(),y=read(),r=read();
            qu.push_back({b,y,r,i});
        }
        std::sort(qu.begin(),qu.end(),[](qs x,qs y){
            return x.b<y.b;
        });
        int pt=0;
        for(auto &i:qu){
            while(pt<=n&&check(pt,i.b))++pt;
            int lm=std::lower_bound(x+1,x+1+n,i.y+i.r)-x;
            if(x[lm]!=i.y+i.r)lm--;
            int res=std::min(pt-1,lm);
            ans[i.id]=i.b+pre[res];
        }
        for(int i=1;i<=q;++i)printf("%lld ",ans[i]);
        printf("\n");
    }
    void M(){
        while(_t--){
            solve();
            clear();
        }
    }
}

namespace _3{
    int bl,br;
    bool vis[N];
    int pre[N];
    void clear(){
        for(int i=1;i<=n;++i)a[i]=x[i]=pre[i]=0;
    }
    int work(int b,int pos,int t){
        for(int i=1;i<=n;++i)vis[i]=0;
        int ret=b,f=1;
        int pt=std::lower_bound(x+1,x+1+n,pos)-x;
        bl=pt-1,br=pt;
        while(1){
            int now=0;
            if(f==1)now=br;
            else now=bl;
            if(ret>=30){
                if(f==1){
                    int ed=std::lower_bound(x+1,x+1+n,pos+t)-x;
                    if(x[ed]!=pos+t)ed--;
                    if(ed<br)return ret;
                    ret+=(pre[ed]-pre[br-1]);
                    return ret;
                }else{
                    int ed=std::lower_bound(x+1,x+1+n,pos-t)-x;
                    if(ed>bl)return ret;
                    ret+=(pre[bl]-pre[ed-1]);
                    return ret;
                }
            }
            if(now>n||now<0)return ret;
            if(ret<a[now]){
                if(vis[now])return ret;
                if(t<abs(x[now]-pos))return ret;
                vis[now]=1;f=-f;
                t-=abs(x[now]-pos);pos=x[now];
                continue;
            }else{
                if(t<abs(x[now]-pos))return ret;
                t-=abs(x[now]-pos);
                ret+=a[now];pos=x[now];now+=f;
                if(f==-1)bl+=f;
                else br+=f;
            }
        }
    }
    void solve(){
        for(int i=1;i<=n;++i){a[i]=read();pre[i]=pre[i-1]+a[i];}
        for(int i=1;i<=n;++i){x[i]=read();}
        while(q--){
            int b=read(),y=read(),r=read();
            printf("%lld ",work(b,y,r));     
        }
        printf("\n");
    }
    void M(){
        for(int i=1;i<=_t;++i){
            n=read(),q=read();
            if(n<=4000){
                _1::solve();
                _1::clear();
            }else{
                solve();
                clear();
            }
        }
    }
}

signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    _c=read(),_t=read();
    if(_c>=10&&_c<=12){_3::M();}
    elif(_c>=15&&_c<=17){_2::M();}
    else{_1::M();}
    // _2::M();
    return 0;
}

/*
5 2
12 20 1 2 3
1 3 4 5 6
18 0 3
*/