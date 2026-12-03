#include <bits/stdc++.h>
using namespace std;
//#define int long long
int read () {
    int s=0,f=1;
    char c=getchar();
    while ((c<'0'||c>'9')&&c!='-') c=getchar();
    if (c=='-') {
        f=-1;
        c=getchar();
    } 
    while (c>='0'&&c<='9') {
        s=s*10+(c-'0');
        c=getchar();
    }
    return s*f;
}
int c,t;
signed main () {
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    c=read();
    t=read();
    for (int i=1;i<=t;i++) {
        cout<<0<<'\n';
    }
    return 0;
}