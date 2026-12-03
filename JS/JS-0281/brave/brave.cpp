#include<bits/stdc++.h>
using namespace std;
#define int long long
const int maxn=500005;
int read(){
    int k=0,f=1,c=getchar_unlocked();
    for(;!isdigit(c);c=getchar_unlocked()){
        if(c=='-'){
            f=-1;
        }
    }
    for(;isdigit(c);c=getchar_unlocked()){
        k=k*10+(c^48);
    }
    return k*f;
}
int c,_,n,q,a[maxn],x[maxn],s[maxn];
void solveA(){
    while(_--){
        n=read(),q=read();
        for(int i=1;i<=n;i++){
            a[i]=read();
            s[i]=s[i-1]+a[i];
        }
        for(int i=1;i<=n;i++){
            x[i]=read();
        }
        a[0]=a[n+1]=INT_MAX;
        while(q--){
            int b=read(),y=read(),ans=0,r=read(),tmp=0,L,R;
            int from=lower_bound(x+1,x+1+n,y)-x;
            int to=0;
            L=from-1;
            R=from;
            if(a[R]>b&&a[L]>b){
                cout<<b<<' ';
                continue;
            }
            if(a[R]<=b){
                r-=x[R]-y;
                if(r>=0){
                    R++;
                }
                R++;
            }
            else{
                r-=2*(x[R]-x[L]);
                if(r>=0){
                    from--;
                    to=1;
                    L--;
                }
            }
            while(r>0){
                if(to&1){
                    r-=(x[from]-x[from-1]);
                    from--;

                }
                else{
                    r-=(x[from+1]-x[from]);
                    from++;
                }
                if(r<0){
                    break;
                }
                if(to&1){
                    if(b+s[R-1]-s[L-1]>=a[from]){
                        L=min(from-1,L);
                    }
                    else{
                        to^=1;
                    }
                }
                else{
                    if(b+s[R-1]-s[L-1]>=a[from]){
                        R=max(from+1,R);
                    }
                    else{
                        to^=1;
                    }
                }
            }
            cout<<b+s[R-1]-s[L-1]<<" ";
        }
        cout<<'\n';
    }
}
struct node{
    int x,id;
} s1[maxn];
bool cmp(node x,node y){
    if(x.x!=y.x){
        return x.x<y.x;
    }
    return x.id<y.id;
}
void solve(){
    while(_--){
        n=read(),q=read();
        int t=n;
        for(int i=1;i<=n;i++){
            a[i]=read();
            s[i]=s[i-1]+a[i];
            s1[i].id=i;
            s1[i-1].x=a[i]-s[i-1];
        }
        s1[n].x=1e18;
        sort(s1+1,s1+1+n,cmp);
        for(int i=1;i<=n;i++){
            x[i]=read();
        }
        x[n+1]=1e18;
        while(q--){
            int b=read(),y=read(),ans=0,r=read(),l=1,r1=n,mid;
            while(l<r1){
                mid=(l+r1)>>1;
                if(s1[mid].x>b){
                    t=s1[mid].id;
                    r1=mid;
                }
                else{
                    l=mid+1;
                }
            }
            int tt=upper_bound(x+1,x+2+n,r+y)-x-1;
            ans=min(tt,t);
            cout<<s[ans]<<" ";
        }
        cout<<'\n';
    }
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    c=read();
    _=read();
    solve();
    return 0;
}

/*
wan le
*/
