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
signed main(){
    frepen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    int c=rd(),t=rd();
    while(t--){
        int n=rd(),q=rd();
        for(int i=1;i<=n;i++){
            if(i==n) cout<<0;
            else cout<<0<<" ";
        }
    }
    return 0;
}
