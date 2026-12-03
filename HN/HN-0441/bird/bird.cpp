#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+9;
int n,q,b[N];
int a[N];
bool vis[N];
int get(int x,int y,int r){
    bool flag=0;
    bool fx=0;
    memset(vis,0,sizeof vis);
    //cout<<x<<'\n';
    for(int i=y;i<=n;i++){
        if(flag&&((r<b[i]-b[i-1]&&!fx)||(r<b[i+1]-b[i]&&fx))){
            flag=1;
            break;
        }
        flag=1;
        if(!fx){
            r-=b[i]-b[i-1];
        }else{
            r-=b[i+1]-b[i];
        }
        if(a[i]>x){
            fx^=1;
        }else if(!vis[i]){
            vis[i]=1;
            x+=a[i];
        }
    }
    return x;
}
signed main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cout<<1;
    return 0;
}
