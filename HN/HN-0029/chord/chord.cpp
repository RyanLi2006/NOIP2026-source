#include<bits/stdc++.h>
#define int long long
#define vi vector<int>
#define ek emplace_back
#define L(i,j,k) for(int i=(j);i<=(k);i++)
using namespace std;
const int M = 1e5+5;
int _,T;
int a,b,c,gd,ans;
int vis[M];
int n;
vi vec,cnt,p;
int gcd(int x,int y){
    if(!y)return x;
    return gcd(y,x%y);
}
void dfs(int id,int num,int val){
    if(id == n){
        int sizx = (a+val-1)/val,
            sizy = (b+val-1)/val;
        if((__int128)sizx*sizy*val<ans)
            ans = min(ans,sizx*sizy*val);
    }
    if(id<n)dfs(id+1,0,val);
    if(num<cnt[id])dfs(id,num+1,val*vec[id]);
}
void sol(){
    cin>>a>>b;
    if(a>b)swap(a,b);
    c = b-a;
    ans = a*b;
    if(!c){
        cout<<a<<"\n";
        return;
    }
    if(c == 1){
        cout<<ans<<"\n";
        return;
    }
    vec.clear();cnt.clear();
    for(int x:p){
        if(c%x == 0){
            vec.ek(x);
            int tmp = 0;
            while(c%x == 0){
                tmp++,c /= x;
            }
            cnt.ek(tmp);
        }
    }
    if(c > 1){
        vec.ek(c);
        cnt.ek(1);
    }
    n = vec.size()-1;
    dfs(0,0,1);
    cout<<ans<<"\n";
    // L(i,0,n){

    // }
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>_>>T;
    L(i,2,1e5){
        if(!vis[i]){
            p.ek(i);
            L(j,1,1e5){
                if(i*j>1e5)break;
                vis[i*j] = 1;
            }
        }
    }
    while(T--)sol();
    return 0;
}