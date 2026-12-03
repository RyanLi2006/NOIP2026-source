#include<bits/stdc++.h>
#define P 1000000007
#define N 200005
using namespace std;
int a[N],b[N];
vector<int> edges[N];
int cnt[N];
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        vector<int> v;
        for(int i=0;i<N;i++){
            cnt[i]=0;
            edges[i].clear();
        }
        int n,p;
        cin>>n>>p;
        for(int i=0;i<n;i++){
            cin>>a[i]>>b[i];
        }
        int u,v;
        for(int i=1;i<n;i++){
            cin>>u>>v;
            edges[u].push_back(v);
            cnt[v]++;
        }
        for(int i=1;i<n;i++){
            if(cnt[i]==0){
               int ta=i;
               while(!edges[ta].empty()){
                ta=edges[ta][0];
               }
            }
        }
    }
    return 0;
}
