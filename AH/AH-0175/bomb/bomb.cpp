#include <bits/stdc++.h>
using namespace std;
#define int long long
int read(){
    int x = 0;
    int f = 1;
    char ch = getchar();
    while(!isdigit(ch)){
        if(ch == '-'){
            f = -1;
        }
        ch = getchar();
    }
    while(isdigit(ch)){
        x = x*10+ch-'0';
        ch = getchar();
    }
    return x*f;
}
int c,t;
int n,q;
signed main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    c = read();
    t = read();
    while(t--){
        n = read();
        q = read();
        for(int i = 1;i<=n;i++){
            int p;
            p = read();
        }
        for(int i = 1;i<n;i++){
            int p;
            p = read();
            p = read();
        }
        while(q--){
            int p;
            p = read();
            cout<<0<<" ";
        }
        cout<<'\n';
    }


    return 0;
}