#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
typedef __int128 i128;
const int N=1e6+10;
const i128 inf=1e20+10;
i128 ans=0;
i128 x,y;
i128 read(){
    i128 w=0;char ch=getchar();
    while(!isdigit(ch))ch=getchar();
    while(isdigit(ch)){
        w=(w<<1)+(w<<3)+ch-'0';
        ch=getchar();
    }
    return w;
}
void write(i128 x){
    if(x<10)putchar(x+'0');
    else{
        write(x/10);
        putchar(x%10+'0');
    }
    return;
}
i128 lcm(i128 x,i128 y,i128 z){
    return x*y/z;
}
i128 calc(i128 x,i128 y){
    i128 tmp=(x+y-1)/y*y;
    return tmp;
}
void work(){
    x=read();y=read();
    // return;
    if(x>y){
        swap(x,y);
    }
    ll z=y-x;
    ans=x*y/__gcd(x,y);
    for(int i=1;i*i<=z;i++){
        if(z%i==0){
            // cout<<i<<"\n";
            // write(i);putchar(' ');write(z/i);puts("");
            i128 tmp=calc(y,i);
            
            ans=min(ans,lcm(x+tmp-y,tmp,i));
            tmp=calc(y,z/i);
            // write(tmp);puts("");
            ans=min(ans,lcm(x+tmp-y,tmp,z/i));
        }
    }
    write(ans);puts("");
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    // ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    int tcase,cid=read();
    tcase=read();
    while(tcase--)work();
}
