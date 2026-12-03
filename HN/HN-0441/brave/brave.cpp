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
    int i=y;
    //cout<<x<<'\n';
    while(i>=1&&i<=n){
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
        if(fx){
            i--;
        }else{
        i++;
        }
    }
    return x;
}
signed main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int id;
    cin>>id;
    int T;
    cin>>T;
    while(T--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=1;i<=n;i++){
            cin>>b[i];
           // cout<<sumd[i]<<' '<<b[i]<<' '<<abs(b[i]-b[i-1])<<'\n';
        }
        while(q--){
            int b1,y,r;
            cin>>b1>>y>>r;
            int pos=lower_bound(b+1,b+n+1,y)-b;
            if(y>a[n]){
                cout<<b1<<' ';
                continue;
            }
            //if(b[pos]-y>r){
            //    cout<<0<<' ';
             //   continue;
            //}
            y=pos;
            int cur=get(b1,y,r);
           // cout<<b1<<' '<<y<<' '<<r<<'\n';
            cout<<cur<<' ';
        }
        cout<<'\n';
    }
    return 0;
}
/*
向目前的方向走，然后二分第一个>b的地方，加上这之间的值，如果没有r了就return。
*/
