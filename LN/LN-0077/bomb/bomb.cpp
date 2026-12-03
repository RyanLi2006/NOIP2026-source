#include <bits/stdc++.h>
using namespace std;
inline int read(){
    int x=0,f=1,c=getchar();
    while(c<='0'||c>='9') if(c=='-'){f=-1;c=getchar();}
    while(c>='0'&&c<='9') x=x*10+c-'0';
    return x*f;
}
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    return 0;
}
