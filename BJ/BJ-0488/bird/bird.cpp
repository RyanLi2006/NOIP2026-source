#include <iostream>
#include <cstdlib>
#include <queue>
#include <vector>
#include <map>
#define MOD 1000000007
using namespace std;

const int N=5005;

map<vector<int>,bool> mp;
int ppow[N];

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);

    int c,t;
    cin>>c>>t;
    while(t--){
        int n,p;
        cin>>n>>p;
        ppow[0]=1;
        for(int i=1;i<=n;++i){
            ppow[i]=1ll*ppow[i-1]*p%MOD;
        }mp.clear();
        vector<int> a;
        for(int i=1;i<=n;++i){
            int x;
            cin>>x;
            --x;
            a.push_back(x);
        }
        int ans=0;
        queue<vector<int> > q;
        q.push(a);
        mp[a]=true;
        while(!q.empty()){
            vector<int> v=q.front();
            q.pop();
            int cans=1;
            for(auto x:v){
                cans=1ll*cans*ppow[x+1]%MOD;
            }(ans+=cans)%=MOD;
            //cout<<"=====> "<<cans<<" | ";
            //for(auto x:v) cout<<x<<' ';cout<<'\n';
            for(int x=0;x<n;++x){
                vector<int> nv=v;
                for(int l=x;l>=0;--l){
                    nv[l]=x;
                    vector<int> tv=nv;
                    for(int r=x;r<n;++r){
                        tv[r]=x;
                        if(!mp[tv]){
                            mp[tv]=true;
                            q.push(tv);
                        }
                    }
                }
            }
        }
        cout<<ans<<'\n';
    }
    return 0;
}
