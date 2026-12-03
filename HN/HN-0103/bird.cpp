#include<bits/stdc++.h>
#define int long long
using namespace std;
int a[5010];
const int Mod=1e9+7;
int quick_pow(int x,int y){
    int res=1;
    while(y){
        if(y&1)res=res*x%Mod;
        x=x*x%Mod;
        y>>=1;
    }
    return res;
}
int n,p;
int sum=0;
map<int,int>ma;
vector<vector<int> >VV;
void dfs(){
    int S=0,SS=0;
    for(int i=1;i<=n;i++)S+=a[i],SS=SS*(n+1)+a[i];
    if(ma[SS])return;
    ma[SS]=1;
    // vector<int>vv;
    // for(int i=1;i<=n;i++)vv.push_back(a[i]);
    // VV.push_back(vv);
    // for(int i=1;i<=n;i++)cout<<a[i]<<" ";
    // cout<<"\n";
    // cout<<quick_pow(p,S)<<"\n";
    (sum+=quick_pow(p,S))%=Mod;
    int b[7];
    for(int l=1;l<=n;l++){
        for(int r=l;r<=n;r++){
            for(int x=l;x<=r;x++){
                for(int i=l;i<=r;i++){
                    b[i]=a[i];
                    a[i]=x;
                }
                dfs();
                for(int i=l;i<=r;i++){
                    a[i]=b[i];
                }
            }
        }
    }
}

signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int id,T;
    cin>>id>>T;
    while(T--){
        cin>>n>>p;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        ma.clear();
        sum=0;
        dfs();
        cout<<sum<<"\n";
        // sort(VV.begin(),VV.end());
        // for(auto &pp:VV){
        //     for(int y:pp)cout<<y<<" ";
        //     cout<<"\n";
        // }
    }
    return 0;
}
/*
0 1
2 2
1 2
*/