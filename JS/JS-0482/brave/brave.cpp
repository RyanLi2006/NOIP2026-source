#include<bits/stdc++.h>
#define int long long
#define il inline
using namespace std;
const int N=5e5+5;
int c,T;
il int read(){
    int x=0,f=1;
    char c=getchar();
    while(c<'0' || c>'9'){
        if(c=='-') f=-1;
        c=getchar();
    }
    while(c>='0' && c<='9'){
        x=x*10+c-'0';
        c=getchar();
    }
    return x*f;
}
il void write(int x){
    if(x<0){
        putchar('-');
        x=-x;
    }
    if(x>=10) write(x/10);
    putchar(x%10+'0');
}
int atk[N];
int idx[N];
bool vis[N];
int n,k;
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    c=read(),T=read();
    while(T--){
        n=read(),k=read();
        for(int i=1;i<=n;i++) atk[i]=read();
        for(int i=1;i<=n;i++) idx[i]=read();
        sort(idx+1,idx+n+1);
        for(int i=1;i<=k;i++){
            int b=read(),y=read(),t=read();
            int ind=lower_bound(idx+1,idx+n+1,y)-idx,l=ind-1,r=ind;
            bool flag=1;
            while(b>=atk[l] || b>=atk[r]){
                while(t>=abs(idx[r]-y) && b>=atk[r] && flag && r<=n){
                    t-=abs(idx[r]-y);
                    y=idx[r];
                    b+=atk[r];
                    r++;
                }
                if(r>n || (t<abs(idx[r]-y) && flag) || (b<atk[l] && !flag)) break;
                else flag^=1;
                while(t>=abs(y-idx[l]) && b>=atk[l] && !flag && l>=1){
                    t-=abs(y-idx[l]);
                    y=idx[l];
                    b+=atk[l];
                    l--;
                }
                if(l<1 || (t<abs(y-idx[l]) && !flag) || (b<atk[r] && flag)) break;
                else flag^=1;
            }
            write(b);
            if(i<k) putchar(' ');
            else putchar('\n');
        }
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
