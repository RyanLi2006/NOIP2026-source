#include<bits/stdc++.h>
using namespace std;
#define int long long
int read(){
    int x=0,f=1;
    char ch=getchar();
    while(!isdigit(ch)){
        if(ch=='-') f=-1;
        ch=getchar();
    }
    while(isdigit(ch)){
        x=x*10+ch-48;
        ch=getchar();
    }
    return f*x;
}
int p=1e9+7;
int a[5005];
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,t;
    c=read();
    t=read();
    while(t--){
        int n,p;
        n=read();
        p=read();
        int tmp=pow(p,n);
        cout<<tmp%p<<endl;
    }
    return 0;
}
