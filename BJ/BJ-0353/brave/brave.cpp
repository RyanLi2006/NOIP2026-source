#include<bits/stdc++.h>

using namespace std;

int a[600010];
int x[600010];
bool is_killed[600010];

int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int C,T;
    cin>>C>>T;
    while(T--){
        int n,Q;
        cin>>n>>Q;
        unordered_map<int,int> ump;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=1;i<=n;i++){
            cin>>x[i];
            ump[x[i]]=i;
        }
        while(Q--){
            memset(is_killed,0,sizeof(is_killed));
            int b,y,r;
            cin>>b>>y>>r;
            int fx=1;
            int killcnt=0;
            int zx=0;
            for(int i=1;i<=r;i++){
                if(zx==1){
                    zx=0;
                }else{
                    y+=fx;
                }
                if(!ump.count(y)){

                }else if(is_killed[ump[y]]){

                }else if(a[ump[y]]<=b){
                    b+=a[ump[y]];
                    is_killed[ump[y]]=1;
                    killcnt++;
                }else{
                    fx=-fx;
                    zx=0;
                }
                if(killcnt==n){
                    break;
                }
            }
            cout<<b<<" ";
        }
        cout<<"\n";
    }
    return 0;
}
