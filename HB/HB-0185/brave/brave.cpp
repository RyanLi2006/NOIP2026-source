#include<bits/stdc++.h>
using namespace std;
#define int long long
#define wyb ios::sync_with_stdio(0);
#define wwq cin.tie(0),cout.tie(0);
constexpr int MAXN=5e5+5;
constexpr int INF=1e18;
struct Node{
    int x,num;
    int id;
    bool beat;
}a[MAXN];
struct qs{
    int b,y,r;
    int id;
    bool fx;
}z;
stack<int>stq;
stack<int>sth;
signed main(){
    wyb wwq
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,T;
    cin>>c>>T;
    // if(c>=15 && c<=17){
        while(T--){
            int n,q;
            cin>>n>>q;
            for(int i=1;i<=n;i++)cin>>a[i].num;
            for(int i=1;i<=n;i++){
                cin>>a[i].x;
                a[i].id=i;    
            }
            while(q--){
                cin>>z.b>>z.y>>z.r;
                for(int i=1;i<=n;i++){
                    if(z.r>=(a[i].x-z.y) && z.b>=a[i].num){
                        z.b+=a[i].num;
                        z.r-=(a[i].x-z.y);
                        z.y=a[i].x;
                    }
                    else{
                        break;
                    }
                }
                cout<<z.b<<'\n';
            }
        }
        return 0;
    // }
    // while(T--){
    //     int n,q;
    //     cin>>n>>q;
    //     for(int i=1;i<=n;i++)cin>>a[i].num;
    //     for(int i=1;i<=n;i++)cin>>a[i].x; 
    //     while(q--){
    //         cin>>z.b>>z.y>>z.r;
    //         int si;
    //         for(int i=1;i<=n;i++){
    //             if(a[i].x>z.y){
    //                 si=i;
    //             }
    //         }
    //         z.fx=0;
    //         for(int i=1;i<si;i++)stq.push(i);
    //         for(int i=n;i>=si;i--)sth.push(i);
    //         while(z.r>=0){
    //             if(z.r<min(abs(a[stq.top()].x-z.y),abs(a[sth.top()].x-z.y)))break;
    //             if(z.fx==0 && sth.empty())break;
    //             if(z.fx==1 && stq.empty())break;
    //             if(z.fx==0){
    //                 while(!sth.empty() && z.r>=abs(a[sth.top()].x-z.y) && z.b>=a[sth.top()].num){
    //                     int ttt=sth.top();
    //                     z.r-=abs(a[ttt].x-z.y);
    //                     z.y=a[ttt].x;
    //                     z.b+=a[ttt].num;
    //                     sth.pop();
    //                 }
    //                 z.fx=1;
    //             }
    //             if(z.fx==1){
    //                 while(!stq.empty() && z.r>=abs(a[stq.top()].x-z.y) && z.b>=a[stq.top()].num){
    //                     int ttt=stq.top();
    //                     z.r-=abs(a[ttt].x-z.y);
    //                     z.y=a[ttt].x;
    //                     z.b+=a[ttt].num;
    //                     sth.pop();
    //                 }
    //                 z.fx=0;
    //             }
    //         }
    //         cout<<z.b<<'\n';
    //     }
    // }
    return 0;
}