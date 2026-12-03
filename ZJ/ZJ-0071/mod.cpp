#include<bits/stdc++.h>
using namespace std;
#define gc getchar
#define pb push_back
#define pii pair<int,int>
#define ft first
#define sc second
#define fr(i,l,r) for(int i=l;i<=r;i++)
#define gr(i,r,l) for(int i=r;i>=l;i--)
inline int read(){
    char ch=gc();int x=0;bool fg=0;
    while(!isdigit(ch)) fg^=(ch=='-'),ch=gc();
    while(isdigit(ch)) x=(x<<3)+(x<<1)+(ch-'0'),ch=gc();
    return fg?~(x-1):x;
}
signed main(){
    freopen(".in","r",stdin);
    freopen(".out","w",stdout);
    return 0;
}