#include<bits/stdc++.h>
#define int long long
#define endl "\n"
using namespace std;
int n,p,c,T;
int a[60001] = {0},q[60001] = {0};
vector<pair<pair<int,int>,int> >g;
map<int,int>mp;
const int mod = 1e9+7;
const int base = 13;
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>T;
    while(T--){
        cin>>n>>p;
        g.clear();
        mp.clear();
        for(int i = 1;i<=n;i++)cin>>a[i];
        for(int i = 1;i<=n;i++){
            for(int j = i;j<=n;j++){
                for(int k = i;k<=j;k++){
                    g.push_back({{i,j},k});
                }
            }
        }
        int gn = g.size();
        // cout<<gn<<endl;
        int pp[60] = {0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18};
        int ans = 0;
        do{
            for(int i = 1;i<=n;i++)q[i] = a[i];
            for(int i = 1;i<=gn;i++){
                int l = g[pp[i-1]].first.first,r = g[pp[i-1]].first.second;
                int k = g[pp[i-1]].second;
                for(int j = l;j<=r;j++){
                    q[j] = k;
                }
            }
            int hash = 0;
            for(int i = 1;i<=n;i++){
                hash*=base;
                hash+=q[i];
            }
            if(!mp.count(hash)){
                int cnt = 1;
                for(int i = 1;i<=n;i++){
                    for(int j = 1;j<=q[j];j++){
                        cnt*=p;
                        cnt%=mod;
                    }
                }
                ans+=cnt;
            }
        }while(next_permutation(pp,pp+gn));
        cout<<ans<<endl;
    }
    return 0;
}
/*
g++ -std=c++14 -O2 -Wall -Wshadow -fsanitize=address -o bird bird.cpp 
*/