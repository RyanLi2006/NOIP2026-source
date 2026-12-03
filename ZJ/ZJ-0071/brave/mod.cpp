#include<bits/stdc++.h>
using namespace std;
#define gc getchar
#define pb push_back
#define pii pair<int,int>
#define ft first
#define sc second
#define fr(i,l,r) for(int i=l;i<=r;i++)
#define gr(i,r,l) for(int i=r;i>=l;i--)
#define int long long
inline int read(){
    char ch=gc();int x=0;bool fg=0;
    while(!isdigit(ch)) fg^=(ch=='-'),ch=gc();
    while(isdigit(ch)) x=(x<<3)+(x<<1)+(ch-'0'),ch=gc();
    return fg?~(x-1):x;
}
const int N=1e7+10;
int a[N],b[N];
signed main(){
    freopen("brave.out","r",stdin);
    fr(i,1,100000) a[i]=read();
    freopen("brave10.ans","r",stdin);
    fr(i,1,100000) b[i]=read();
    fr(i,1,100000) if(a[i]!=b[i]){
        printf("%lld %lld %lld\n",i,a[i],b[i]),exit(0);
    }
    return 0;
}