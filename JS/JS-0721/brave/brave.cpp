#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define pii pair<int,int>
#define ull unsigned long long 
#define pb push_back
#define fir first
#define sec second
#define int ll
int c,t;
int n;
int a[1000000],x[1000000],vis[2005];
unordered_map<int,int>mp;
namespace subA{
    void solve(int b,int y,int r){
        memset(vis,0,sizeof vis);
        int f=1;
        for(int i=1;i<=r;++i){
            y+=f;
            if(mp[y]&&!vis[mp[y]]){
                if(b>=a[mp[y]]){
                    b+=a[mp[y]];
                    vis[mp[y]]=1;
                }else{
                    f*=-1;
                }
            }
        }
        cout<<b<<' ';
        return;
    }
}
namespace subC{
    void solve(int b,int y,int r){
        for(int i=1;i<=n;i++){
            if(x[i]-y>r){
                break;
            }
            if(a[i]<=b){
                b+=a[i];
            }else{
                break;
            }
        }
        cout<<b<<' ';
        return;
    }
    
}
signed main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);

    cin>>c>>t;
    while(t--){
        mp.clear();
        int q;
        cin>>n>>q;
        for(int i=1;i<=n;++i){
            cin>>a[i];
        }
        for(int i=1;i<=n;++i){
            cin>>x[i];
            mp[x[i]]=i;
        }
        while(q--){
            int b,y,r;
            cin>>b>>y>>r;
            if(c==0||c==1||c==2||c==4||c==5||c==6){
                subA::solve(b,y,r);
            }else if(c==15||c==16||c==17){
                subC::solve(b,y,r);
            }
        }
        cout<<"\n";
    }
    return 0;
}
/*
I can't say any bad words or I will JinSaiSanNian
So I'm going to say "good" in all my codes :)
A good T2!
Gu Gu Ga Ga!!!
    _______     ________    ________   _______        ___
   |       L   |        |  |        | |       |       |||
  |           |          ||          ||        |      |||
  |       ___ |          ||          ||         |     |||
  |        T  |          ||          ||        |      
   |_______|   |________|  |________| |_______|        O

6 6
1 1 1 1 1 1
-6 -4 -2 0 2 4
1 16499763 1
1 16499763 1
1 16499763 2
1 16499763 1000
1 16499763 1000
2 16499763 1000
*/