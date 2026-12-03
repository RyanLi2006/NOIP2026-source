#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=6e5+5;
int c,t,a[N],x[N],nxt=1;
bool ko[N];
inline int read(){
    int x=0,f=1;
    char c=getchar();
    while(!isdigit(c)){
        if(c=='-')f=-1;
        c=getchar();
    }
    while(isdigit(c)){
        x=x*10+c-'0';
        c=getchar();
    }
    return x*f;
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    c=read(),t=read();
    if(c==1||c==2||c==4||c==5||c==6){
    while(t--){
        int n=read(),q=read();
        for(int i=1;i<=n;i++){
            a[i]=read();
        }
        for(int i=1;i<=n;i++){
            x[i]=read();
        }
        while(q--){
            int b=read(),y=read(),r=read(),cnt=1;
            while(r--){
                int pos=y+nxt*cnt;
                if(!x[pos]&&!ko[pos]){
                    if(b>a[pos]){
                        b+=a[pos];
                        ko[pos]=true;
                        y=pos;
                    }
                    else{
                        nxt*=-1;
                        cnt=1;
                        y=pos;
                        continue;
                    }
                }
                cnt++;
            }
            cout << b << ' ';
        }
        cout << '\n';
    }
    }
    else{
        while(t--){
        int n=read(),q=read();
        for(int i=1;i<=n;i++){
            a[i]=read();
        }
        for(int i=1;i<=n;i++){
            x[i]=read();
        }
        while(q--){
            int b=read(),y=read(),r=read();
            if(b<a[1]||r<x[1]-y){
                cout << 0 << '\n';
                continue;
            }
            else{
                for(int i=y;i<=y+r;i++){
                    if(x[i]!=0){
                        if(b>=a[i]){
                            b+=a[i];
                        }
                        else break;
                    }
                }
                cout << b << ' ';
            }
        }
        cout << '\n';
    }
    }
    return 0;
}