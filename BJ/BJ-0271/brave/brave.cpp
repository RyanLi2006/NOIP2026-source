//A
//20pts
#include <bits/stdc++.h>
#define int long long
using namespace std;
int C,t;
int n,q;
vector<pair<int,int>> p;
vector<int> xb;
int a[500005];
int b,y,r;
unordered_map<int,int> jg;
void slv1(){
    //teshuxingzhi A
    int fx=1;
    int yg;
    jg.clear();
    yg=upper_bound(xb.begin(),xb.end(),y)-xb.begin();
    while (r--){
        y+=fx;
        if (yg==-1 or yg==xb.size()){
            break;
        }
        if (y==xb[yg]){
            int ds=p[yg].second;
            if (b>=ds){
                if (jg[xb[yg]]!=1){
                    b+=ds;
                    jg[xb[yg]]=1;
                }
                yg+=fx;
            }
            else{
                fx*=-1;
                yg+=fx;
            }
        }
    }
    cout<<b<<" ";
    return ;
}
void slv(){
    cin>>n>>q;
    p.clear();
    xb.clear();
    for (int i=1;i<=n;i++){
        cin>>a[i];
    }
    for (int i=1;i<=n;i++){
        int lx;
        cin>>lx;
        p.push_back({lx,a[i]});
        xb.push_back(lx);
    }
    while (q--){
        cin>>b>>y>>r;
        if (r<=1000){
            slv1();
        }
    }
    cout<<"\n";
    return ;
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>C>>t;
    while (t--){
        slv();
    }
    return 0;
}