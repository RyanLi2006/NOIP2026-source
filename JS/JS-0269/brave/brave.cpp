#include <bits/stdc++.h>
using namespace std;
int c,t,n,q;
struct node{
    long long x,v;
}a[500010];
long long b,y,r;
long long read(){
    long long x=0,f=1;
    char ch=getchar();
    while(!isdigit(ch)){
        if(ch=='-') f=-1;
        ch=getchar();
    }
    while(isdigit(ch)){
        x=x*10+ch-'0';
        ch=getchar();
    }
    return x*f;
}

int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    c=read(),t=read();
    while(t--){
        n=read(),q=read();
        for(int i=1; i<=n; i++) a[i].v=read();
        for(int i=1; i<=n; i++) a[i].x=read();
        while(q--){
            b=read(),y=read(),r=read();
            int posl,posr;
            for(int i=1; i<=n; i++){
                if(y<a[i].x){
                    posr=i;
                    break;
                }
            }
            if(y>a[n].x){
                cout<<b<<" ";
                continue;
            }
            posl=posr-1;
            while(r>=0){
                bool f=0;
                int num=b;
                for(int i=posr; i<=n; i++){
                    if(r>=a[i].x-y){
                        r-=(a[i].x-y);
                        y=a[i].x;
                        if(b>=a[i].v) b+=a[i].v;
                        else{
                            f=1;
                            posr=i;
                            break;
                        }
                    }
                    else{
                        f=0;
                        break;
                    }
                }
                if(f==0) break;
                if(posl==0) break;
                f=1;
                for(int i=posl; i>=1; i--){
                    if(r>=y-a[i].x){
                        r-=(y-a[i].x);
                        y=a[i].x;
                        if(b>=a[i].v) b+=a[i].v;
                        else{
                            f=0;
                            posl=i;
                            break;
                        }
                    }
                    else{
                        f=1;
                        break;
                    }
                }
                if(f==1) break;
                if(num==b) break;
            }
            cout<<b<<" ";
        }
        cout<<endl;
    }
    return 0;
}