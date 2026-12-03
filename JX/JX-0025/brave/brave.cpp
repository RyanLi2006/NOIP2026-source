#include <bits/stdc++.h>

using namespace std;

#define rep(i,l,r) for(auto i(l);i<=r;++i)
#define per(i,r,l) for(auto i(r);i>=l;--i)
#define ls(p) ((p)<<1)
#define rs(p) ((p)<<1|1)
#define lowbit(x) ((x)&-(x))

typedef long long LL;
typedef std::pair<int,int> PII;

const int N = 500010;
const int M = 2000010;
const int mod = 998244353;
const auto INF = 0x3f3f3f3f;

auto read(){
    LL x=0;char ch=getchar(),f=0;
    while(!isdigit(ch)){f=(ch=='-');ch=getchar();}
    while(isdigit(ch)){x=x*10+(ch^48);ch=getchar();}
    return f?-x:x;
}

int n,q;
int a[N],x[N];
LL ans[N],s[N];

struct node{
    LL b;
    int l,r;
    LL t;
    int id;
};

struct Node{
    node x;
    LL sum;

    bool operator<(const Node &a) const{return a.sum<sum;}
};

std::vector<node> v;

int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);

    int c=read(),T=read();

    while(T--){
        n=read(),q=read();

        rep(i,1,n){
            a[i]=read();
            s[i]=s[i-1]+a[i];
        }
        rep(i,1,n){x[i]=read();}

        rep(i,1,q){
            int b=read(),y=read();
            LL r=read();
            v.push_back({b,y,y,r,i});
            ans[i]=-1;
        }

        std::sort(v.begin(),v.end(),[](node x,node y){return x.r>y.r;});

        int op=1;  //  op=1:->  op=0:<-
        while(!v.empty()){
            std::priority_queue<Node> q;
            std::vector<node> c;
            LL tmp=0;
            if(op){
                rep(i,1,n){
                    while(!v.empty() && v.back().r<=x[i]){
                        q.push({v.back(),v.back().b-tmp});
                        v.pop_back();
                    }
                    while(!q.empty() && q.top().sum+tmp<a[i]){
                        auto k=q.top();q.pop();
                        auto sum=k.sum;
                        auto z=k.x;
                        auto l=z.l,r=z.r,id=z.id;
                        auto b=z.b,t=z.t;

                        if(t<x[i]-r){
                            int L=lower_bound(x+1,x+1+n,r)-x;
                            int R=upper_bound(x+1,x+1+n,r+t)-x-1;
                            ans[id]=b+s[R]-s[L-1];
                            continue;
                        }
                        
                        int p=lower_bound(x+1,x+1+n,r)-x;
                        b+=s[i-1]-s[p-1];
                        t-=x[i]-r;
                        r=x[i];

                        c.push_back({b,l,r,t,id});
                    }
                    tmp+=a[i];
                }

                while(!q.empty()){
                    auto k=q.top();q.pop();
                    auto sum=k.sum;
                    auto z=k.x;
                    auto l=z.l,r=z.r,id=z.id;
                    auto b=z.b,t=z.t;

                    if(t<x[n]-r){
                        int L=lower_bound(x+1,x+1+n,r)-x;
                        int R=upper_bound(x+1,x+1+n,r+t)-x-1;
                        ans[id]=b+s[R]-s[L-1];
                        continue;
                    }

                    int p=lower_bound(x+1,x+1+n,r)-x;
                    b+=s[n]-s[p-1];
                    ans[id]=b;
                }
                while(!v.empty()){
                    ans[v.back().id]=v.back().b;
                    v.pop_back();
                }

                for(auto &i : c){
                    int l=upper_bound(x+1,x+1+n,i.l)-x-1;
                    int r=lower_bound(x+1,x+1+n,i.r)-x;
                    if(a[l]>i.b && a[r]>i.b){ans[i.id]=i.b;continue;}
                    if(i.r-i.l>i.t){ans[i.id]=i.b;continue;}
                    i.t-=i.r-i.l;
                    v.push_back(i);
                }

                std::sort(v.begin(),v.end(),[](node x,node y){return x.l<y.l;});
            }
            else{
                per(i,n,1){
                    while(!v.empty() && v.back().l>=x[i]){
                        q.push({v.back(),v.back().b-tmp});
                        v.pop_back();
                    }
                    while(!q.empty() && q.top().sum+tmp<a[i]){
                        auto k=q.top();q.pop();
                        auto sum=k.sum;
                        auto z=k.x;
                        auto l=z.l,r=z.r,id=z.id;
                        auto b=z.b,t=z.t;

                        if(t<l-x[i]){
                            int L=lower_bound(x+1,x+1+n,l-t)-x;
                            int R=upper_bound(x+1,x+1+n,l)-x-1;
                            ans[id]=b+s[R]-s[L-1];
                            continue;
                        }

                        int p=upper_bound(x+1,x+1+n,l)-x-1;
                        b+=s[p]-s[i];
                        t-=l-x[i];
                        l=x[i];

                        c.push_back({b,l,r,t,id});
                    }
                    tmp+=a[i];
                }

                while(!q.empty()){
                    auto k=q.top();q.pop();
                    auto sum=k.sum;
                    auto z=k.x;
                    auto l=z.l,r=z.r,id=z.id;
                    auto b=z.b,t=z.t;

                    if(t<l-x[1]){
                        int L=lower_bound(x+1,x+1+n,l-t)-x;
                        int R=upper_bound(x+1,x+1+n,l)-x-1;
                        ans[id]=b+s[R]-s[L-1];
                        continue;
                    }

                    int p=upper_bound(x+1,x+1+n,l)-x-1;
                    b+=s[p];
                    ans[id]=b;
                }
                while(!v.empty()){
                    ans[v.back().id]=v.back().b;
                    v.pop_back();
                }

                for(auto &i : c){
                    int l=upper_bound(x+1,x+1+n,i.l)-x-1;
                    int r=lower_bound(x+1,x+1+n,i.r)-x;
                    if(a[l]>i.b && a[r]>i.b){ans[i.id]=i.b;continue;}
                    if(i.r-i.l>i.t){ans[i.id]=i.b;continue;}
                    i.t-=i.r-i.l;
                    v.push_back(i);
                }

                std::sort(v.begin(),v.end(),[](node x,node y){return x.r>y.r;});
            }

            op^=1;
        }

        rep(i,1,q){printf("%lld%c",ans[i]," \n"[i==q]);}
    }

    return 0;
}

/*
wan yuan shen jiu le wo yi ming

afo
*/
