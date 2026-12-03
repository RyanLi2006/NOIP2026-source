#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c;int t;
int n,q;
struct node{
    ll a;
    ll x;
    /*
    bool operator<(const node k)const{
        return x<k.x;
    }
    */
}s[500005];
bool vis[500005];
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for (int i=1;i<=n;i++){
            cin>>s[i].a;
        }
        for (int i=1;i<=n;i++){
            cin>>s[i].x;
        }
        //sort(s+1,s+n+1);
        for (int i=1;i<=q;i++){
            memset(vis,0,sizeof(vis));
            ll b,y,r;
            cin>>b>>y>>r;
            int w=0;
            for (int j=1;j<=n;j++){
                if (y<s[j].x){w=j;break;}
            }
            if (w==0){
                cout<<b<<" ";
                continue;
            }
            int des=1;
            if (r>=abs(s[w].x-y)){
                r-=abs(s[w].x-y);
                if (b>=s[w].a){
                    vis[w]=1;
                    b+=s[w].a;
                }
                else {
                    des=0;
                }
            }
            else {
                cout<<b<<" ";
                continue;
            }
            while(r>0ll){
                ll tt;
                if (des==1){
                    tt=w+1;
                    while(1){
                        if (tt>n)break;
                        if (vis[tt])tt++;
                        else break;
                    }
                }
                else{
                    tt=w-1;
                    while(1){
                        if (tt<1)break;
                        if (vis[tt])tt--;
                        else break;
                    }
                }
                if (tt>n || tt<1)break;
                if (r>=abs(s[w].x-s[tt].x)){
                    r-=abs(s[w].x-s[tt].x);
                    if (b>=s[tt].a){
                        vis[tt]=1;
                        b+=s[tt].a;
                        w=tt;
                    }
                    else {
                        des=(1-des);
                        w=tt;
                    }
                }
                else{
                    break;
                }
            }
            cout<<b<<" ";
        }
        cout<<"\n";
    }
}
