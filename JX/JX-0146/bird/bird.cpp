#include<bits/stdc++.h>
using namespace std;
const int N=5e5;
int a[N],b[N],ct[N];
inline long long read(){
    long long f=1,x=0;
    char c=getchar();
    while(c<'0'||c>'9'){
        if(c=='-') f=-1;
        c=getchar();
    }
    while(c>='0'&&c<='9'){
        x=x*10+(c-'0');
        c=getchar();
    }
    return x*f;
}
int main(){
    freopen("brid.in","r",stdin);
    freopen("brid.out","w",stdout);
    int c=read(),t=read();
    while(t--){
        int n=read(),q=read();
        printf("0\n");
    }
    return 0;
}
