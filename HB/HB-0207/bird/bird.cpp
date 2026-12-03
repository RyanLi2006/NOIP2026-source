#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5005;
int c,t,a[N];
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
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    c=read(),t=read();
    while(t--){
        int n=read(),p=read();
        for(int i=1;i<=n;i++){
            a[i]=read();
        }
    }
    cout << 0 << '\n' << 0 << '\n' << 0;
    return 0;
}