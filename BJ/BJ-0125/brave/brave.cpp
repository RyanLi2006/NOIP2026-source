#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+5;
inline int read(){
    int f=1;
    int x=0;
    char c=getchar();
    while (c<'0'||c>'9'){
        if (c=='-') f=-1;
        c=getchar();
    }
    while (c>='0'&&c<='9'){
        x=x*10+c-48;
        c=getchar();
    }
    return f*x;
}
int a[N],x[N];
int l[N],r[N];

signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c=read(),t=read();
    while (t--){
        int n=read(),q=read();
        for (int i=1;i<=n;i++) a[i]=read();
        for (int i=1;i<=n;i++) x[i]=read();
        x[0]=-2e9,x[n+1]=2e9;
        while (q--){
            int b=read(),y=read();
            int T=read();
            int fc=1;
            //cout<<T<<' ';
            int st=lower_bound(x+1,x+n+1,y)-x;
            //cout<<st<<' ';
            //st--;
            int tm=x[st]-y;
            for (int i=1;i<=n;i++){
                r[i]=i+1;
                l[i]=i-1;
            }
            bool flag=1;
            while (tm<=T){
                if (b>=a[st]){
                    b+=a[st];
                    r[l[st]]=r[st];
                    l[r[st]]=l[st];
                    if (fc==1){
                        tm+=x[r[st]]-x[st];
                        st=r[st];
                    }
                    else{
                        tm+=x[st]-x[l[st]];
                        st=l[st];
                    }
                    flag=1;
                }
                else{
                    if (!flag) break;
                    flag=0;
                    fc*=-1;
                    if (fc==1){
                        tm+=x[r[st]]-x[st];
                        st=r[st];
                    }
                    else{
                        tm+=x[st]-x[l[st]];
                        st=l[st];
                    }
                }
                if (st==0||st==n+1) break;
            }
            cout<<b;
            if (q>0) cout<<' ';
        }
        cout<<'\n';
    }
    return 0;
}
