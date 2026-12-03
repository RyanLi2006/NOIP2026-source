#include<bits/stdc++.h>
using namespace std;
#define int long long 
const int N=1e5+5;
int vis[N];
vector<int> pri;
deque<int> q;
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    int c,T;cin>>c>>T;
    int n=1e5;
    for (int i=2;i<=n;i++){
        if (!vis[i]){
            vis[i]=i;
            pri.push_back(i);
        }
        for (int j=0;j<pri.size();j++){
            int p=pri[j];
            if (p*i>n)  break;
            vis[p*i]=p;
            if (p%i==0) break;
        }
    }
    // for (int x:pri) cout<<x<<" ";
    while(T--){
        int x,y;
        cin>>x>>y;
        if (x>y)    swap(x,y);
        int c=y-x;
        if (y%x==0){
            cout<<y<<"\n";
            continue;
        }
        if (c<x){
            int p=ceil(1.0*x/c);p*=c;p-=x;
            x+=p;y+=p;
            cout<<x*y/__gcd(x,y)<<"\n";
            continue;
        }
        while(q.size()){
            q.pop_back();
        }
        int cc=c;
        for (int i=pri.size()-1;i>=0;i--){
            int x=pri[i];
            while(cc%x==0){
                cc/=x;
                q.push_back(x);
            }
        }
        if (cc) q.push_front(cc);
        cc=c;
        while(q.size()){
            if (cc/q.front()<x){
                q.pop_front();continue;
            }
            cc/=q.front();q.pop_front();
        }
        cout<<y+cc-x<<"\n";
        // cout<<y<<"\n";
        // cout<<c<<"\n";
    }
    return 0;
}