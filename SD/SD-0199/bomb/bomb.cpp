#include<bits/stdc++.h>
using namespace std;
//#define ub upper_bound
using g=long long;
g c,t,n,q,b,y,r,p,l;
void rd(g&x){
//    cin>>x;
char c=getchar();g f=1;x=0;
while(c<'0'||c>'9'){if(c=='-')f=-1;c=getchar();}
while(c>='0'&&c<='9'){x=x*10+(c&15);c=getchar();}
x*=f;
return;
}
void ou(g x,g q){
//    if(q>0)cout<<x<<' ';
//    else cout<<x<<'\n';//<<' ';
    printf("%lld%c",x,(q>0?' ':'\n'));
return;
}
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    return 0;
}
