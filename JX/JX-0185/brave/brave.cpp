#include <bits/stdc++.h>
using namespace std;
#define int long long
int c,t;
const int N=5e5+10;
int a[N],x[N];
bool vis[N];
struct Node{
    int num;
    int id;
    int ne;
    int la;
}s[N];
bool flag=0;
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
   freopen("brave.in","r",stdin);
   freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--){
        flag=0;
        int n,q;
        cin>>n>>q;
        int now=0;
        int minn=LONG_MAX;
        int maxx=LONG_MIN;
        memset(vis,0,sizeof(vis));
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=1;i<=n;i++){
            cin>>x[i];
            minn=min(x[i],minn);
            maxx=max(maxx,x[i]);
        }
        if(minn<0){
            minn=abs(minn);
            maxx+=minn;
        }else {
            minn=0;
        }
        for(int i=1;i<=n;i++){
            s[x[i]+minn].id=x[i]+minn;
            s[x[i]+minn].num=a[i];
            vis[x[i]+minn]=1;
        }
 //       for(int i=0;i<=3*n;i++){
 //           if(vis[i]){
 //               cout<<s[i].id<<" "<<s[i].num<<"\n";
 //           }
 //       }
        //cout<<maxx<<" ";
        while(q--){
            int b,y,r;
            cin>>b>>y>>r;
            y+=minn;
            flag=0;
            if(r>N){
                r=N;
            }
            while(r--){
               // cout<<'y'<<'='<<y<<" ";
                if(flag==false){
                    y++;
                }
                else if(flag==true){
                    y--;
                }
                if(y>maxx&&flag==false){
                    break;
                }
                else if(y<0&&flag==true){
                    break;
                }
                if(vis[y]==1){
                    if(b>=s[y].num){
                        b+=s[y].num;
                        vis[y]=0;
                    }else {
                        flag^=1;
                    }
                }
            }
            cout<<b<<" ";
            for(int i=1;i<=n;i++){
                vis[x[i]+minn]=1;
            }
        }
        cout<<"\n";
    }
    return 0;
}
