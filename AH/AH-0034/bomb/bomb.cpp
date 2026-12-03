#include <bits/stdc++.h>
#define gc getchar_unlocked
#define pc putchar_unlocked
#define int long long
#define rep(i,b,e) for(int i=(b);i<=(e);i++)
#define repd(i,b,e) for(int i=(b);i>=(e);i--)
#define repi(x,it) for(auto it:x)
#define all(x) x.begin(),x.end()
int in(){
    int r=0;bool f=0;char c=gc();
    while(c<'0'||c>'9')f|=(c=='-'),c=gc();
    while(c>='0'&&c<='9')r=r*10+(c-'0'),c=gc();
    return f?-r:r;
}
void out(int x){
    if(x<0)pc('-'),x=-x;
    if(x<10)pc(x+'0');
    else out(x/10),pc('0'+(x%10));
}
using namespace std;
void getmin(int&x,int y){x=y<x?y:x;}
void getmax(int&x,int y){x=y>x?y:x;}
const int N=1e6+5;
const int M=1e9+7;
int mpow(int x,int a){
    int r=1;
    while(a){
        if(a&1)r=r*x%M;
        x=x*x%M;a>>=1;
    }
    return r;
}
signed main(){
//    freopen("bomb.in","r",stdin);
//    freopen("bomb.out","w",stdout);

    return 0;
}
//zxbdb
