#include<iostream>
#include<algorithm>
#include<vector>
#include<ctime>
#define ll long long
using namespace std;
const int N=5e5+5;
const ll INF=1e18;
int n,m;
int Log[N];
ll sum[N],a[N],p[N],st[N];

vector<int> pre[N],suf[N];

inline ll read(){
    ll x=0,f=0;
    char c=getchar();
    for(;c<48||c>57;c=getchar()) f|=(c=='-');
    for(;c>=48&&c<=57;c=getchar()) x=(x<<3)+(x<<1)+c-48;
    return f==1?-x:x; 
}

void solve(){
    n=read(),m=read();
    for(int i=1;i<=n;i++) a[i]=read(),sum[i]=sum[i-1]+a[i];
    for(int i=1;i<=n;i++) p[i]=read(); 
    int top=0,mx=0;
    for(int i=n;i;i--){
        while(top&&a[i]-sum[i-1]>=a[st[top]]-sum[st[top]-1]) top--;
        st[++top]=i;
        suf[i].clear();
        suf[i].reserve(top);
        for(int j=top;j;j--) suf[i].push_back(st[j]);
    }
    top=0;
    for(int i=1;i<=n;i++){
        while(top&&a[i]+sum[i]>=a[st[top]]+sum[st[top]]) top--;
        st[++top]=i;
        pre[i].clear();
        pre[i].reserve(top);
        for(int j=1;j<=top;j++) pre[i].push_back(st[j]);
    }
    p[0]=-INF,p[n+1]=INF;
    for(int _=1;_<=m;_++){
        ll b=read(),x=read(),y=read();
        int R=upper_bound(p+1,p+n+1,x)-p,L=R-1;
        bool dir=0,suc=0;
        while(y>0){
            if(!dir){
                if(R==n+1) break;
                int l=0,r=suf[R].size()-1,res=R-1;
                while(l<=r){
                    int mid=(l+r)>>1,x=suf[R][mid];
                    if(b-sum[R-1]>=a[x]-sum[x-1]) res=(mid+1<suf[R].size()?suf[R][mid+1]-1:n),l=mid+1;
                    else r=mid-1;
                }
                if(res==R-1){
                    if(suc) break;
                    y-=p[R]-x,x=p[R];
                }
                else if(p[res+1]-x<=y) b+=sum[res]-sum[R-1],R=res+1,y-=p[res+1]-x,x=p[res+1];
                else{ b+=max(sum[upper_bound(p+1,p+n+1,x+y)-p-1]-sum[R-1],0ll);break;}
            }
            else{
                if(!L) break;
                int l=0,r=pre[L].size()-1,res=L+1;
                while(l<=r){
                    int mid=(l+r)>>1,x=pre[L][mid];
                    if(b+sum[L]>=a[x]+sum[x]) res=(mid?pre[L][mid-1]+1:1),r=mid-1;
                    else l=mid+1;
                }
                if(res==L+1){
                    if(suc) break;
                    y-=x-p[L],x=p[L];
                }
                else if(x-p[res-1]<=y) b+=sum[L]-sum[res-1],L=res-1,y-=x-p[res-1],x=p[res-1];
                else{ b+=max(sum[L]-sum[lower_bound(p+1,p+n+1,x-y)-p-1],0ll);break;}
            }
            dir^=1,suc=1;
        }
        printf("%lld",b);
        if(_<m) putchar(' ');
    }
    puts("");
}

int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    // if(!system("diff brave2.ans brave2.out")) puts("AC");
    // double now=clock();
    int o=read(),T=read();
    for(int _=1;_<=T;_++) solve();
    // cerr<<(clock()-now)/CLOCKS_PER_SEC;
    return 0;
}

/*

g++ brave.cpp -o brave -std=c++14 -static -O2

0 1
6 2
1 1 1 1000000000 1000000000 1 
847491290 847491295 847491312 847491325 847491343 847491351 
1 847491298 27
1 847491298 28

*/