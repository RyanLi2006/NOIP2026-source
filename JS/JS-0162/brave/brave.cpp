#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
typedef long long ll;
ll read(){
    ll x=0,f=1;char p=getchar();
    while(!isdigit(p)){if(p=='-')f=-1;p=getchar();}
    while(isdigit(p))x=x*10+p-'0',p=getchar();
    return x*f;
}
void write(ll x){
    char buf[20];int pi=0;
    while(x)buf[++pi]='0'+x%10,x/=10;
    while(pi)putchar(buf[pi--]);
    putchar(' ');
}
struct node{ll a,b;int s,e;};
int T,n,q;
int x[N],a[N];ll pre[N],V[N];
int stk[N],tail;unordered_map<int,int> Pos;
vector<node> L[N],R[N];node nd;
int t,p1,p2,y;ll b,r;
int pl,pr,ed;bool lst,win;
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    read(),T=read();
    for(;T--;){
        n=read(),q=read();Pos.clear();
        for(int i=1;i<=n;i++)a[i]=read();
        for(int i=1;i<=n;i++)x[i]=read(),Pos[x[i]]=i;
        pre[0]=0;for(int i=1;i<=n;i++)pre[i]=pre[i-1]+a[i],V[i]=pre[i]-a[i]*2;
        for(int i=0;i<=n+1;i++)L[i].clear(),R[i].clear();
        tail=0;
        for(int i=n;i>=1;i--){
            while(tail&&V[stk[tail]]>=V[i])tail--;
            if(tail){pr=stk[tail];
                for(auto j:R[stk[tail]])R[i].push_back(j);
            }else pr=n+1;
            stk[++tail]=i;nd=node{a[i],pre[pr-1]-pre[i-1],x[i],x[pr-1]};
            while(!R[i].empty()&&nd.a+nd.b>=R[i].back().a)
                nd.b+=R[i].back().b,nd.e=R[i].back().e,R[i].pop_back();
            R[i].push_back(nd);
        }
        for(int i=1;i<=n;i++)V[i]=pre[i]-a[i];
        tail=0;
        for(int i=1;i<=n;i++){
            while(tail&&V[stk[tail]]>=V[i])tail--;
            if(tail){pl=stk[tail];
                for(auto j:L[stk[tail]])L[i].push_back(j);
            }else pl=0;
            stk[++tail]=i;nd=node{a[i],pre[i]-pre[pl],x[i],x[pl+1]};
            while(!L[i].empty()&&nd.a+nd.b>=L[i].back().a)
                nd.b+=L[i].back().b,nd.e=L[i].back().e,L[i].pop_back();
            L[i].push_back(nd);
        }
        for(;q--;){
            b=read(),y=read(),r=read();
            t=upper_bound(x+1,x+n+1,y)-x;
            if(t>n)write(b);
            else{p1=R[t].size()-1,p2=L[t-1].size()-1,lst=win=1;
                while(win){win=0;
                    while(p1>=0){
                        nd=R[t][p1];
                        if(b<nd.a){
                            r-=nd.s-y,y=nd.s;
                            if(r<0)lst=0;
                            break;
                        }else win=1;
                        if(nd.e-y<=r)b+=nd.b,r-=nd.e-y,y=nd.e,p1--;
                        else{pl=Pos[nd.s],pr=Pos[nd.e];
                            ed=upper_bound(x+pl,x+pr+1,int(r+y))-x;
                            b+=pre[ed-1]-pre[pl-1],lst=0;break;
                        }
                    }
                    if(p1<0||!lst)break;
                    while(p2>=0){
                        nd=L[t-1][p2];
                        if(b<nd.a){
                            r-=y-nd.s,y=nd.s;
                            if(r<0)lst=0;
                            break;
                        }else win=1;
                        if(y-nd.e<=r)b+=nd.b,r-=y-nd.e,y=nd.e,p2--;
                        else{pl=Pos[nd.e],pr=Pos[nd.s];
                            ed=lower_bound(x+pl,x+pr+1,int(y-r))-x;
                            b+=pre[pr]-pre[ed-1],lst=0;break;
                        }
                    }
                    if(p2<0||!lst)break;
                }
                write(b);
            }
        }
        putchar('\n');
    }
    return 0;
}