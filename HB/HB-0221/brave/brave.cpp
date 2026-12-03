#include<bits/stdc++.h>
#define int long long
using namespace std;
inline int rd(){
    int x=0,f=1;
    char c=getchar();
    while(c>'9'||c<'0'){
        if(c=='-') f=-1;
        c=getchar();
    }
    while(c<='9'&&c>='0'){
        x=x*10+c-'0';
        c=getchar();
    }
    return x*f;
}
struct node{
    int w,v;
}a[500005];
bool cmp(node &c,node &d){
    return c.v<d.v;
}
int e[500005],f[500005],g[500005];
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c=rd(),t=rd();
    while(t--){
        int n=rd(),q=rd();
        for(int i=1;i<=n;i++) a[i].w=rd();
        for(int i=1;i<=n;i++) a[i].v=rd();
        sort(a+1,a+1+n,cmp);
        for(int i=1;i<=n;i++) e[i]=a[i].v;
        for(int i=1;i<=n;i++) f[i]=a[i].w;
        while(q--){
            memset(g,0,sizeof(g));
            int b=rd(),y=rd(),r=rd(),ff=1,vv=0,k;
            for(k=1;k<=n;k++) if(e[k]>=y) break;
            r-=e[k]-y;
            if(r<0){
                cout<<b<<" ";
                continue;
            }
            if(g[k]==0){
                if(b>f[k]) b+=f[k],g[k]=1;
                else ff=0;
            }
            while(r>0&&k>0&&k<=n){
                if(ff==1){
                    if(k==n) break;
                    k++;
                    r-=e[k]-e[k-1];
                    if(r<0){
                            vv=1;
                        cout<<b<<" ";
                        break;
                    }
                    if(g[k]==0){
                        if(b>f[k]) b+=f[k],g[k]=1;
                        else ff=0;
                    }
                }
                if(ff==0){
                    if(k==1) break;
                    k--;
                    r-=e[k+1]-e[k];
                    if(r<0){
                            vv=1;
                        cout<<b<<" ";
                        break;
                    }
                    if(g[k]==0){
                        if(b>f[k]) b+=f[k],g[k]=1;
                        else ff=1;
                    }
                }
            }
            if(vv==0) cout<<b<<" ";
        }
        cout<<endl;
    }
    return 0;
}
