#include<bits/stdc++.h>
#define int long long
using namespace std;
int C,T,n,q,a[550000],x[550000],vis[550000];
vector<int>vec;
map<int,int>id;
void solve(){
    vec.clear();
    id.clear();
    cin>>n>>q;
    for(int i=1;i<=n;++i){
        cin>>a[i];
    }
    for(int i=1;i<=n;++i){
        cin>>x[i];
        vec.push_back(x[i]);
        id[x[i]]=i;
    }
    for(int i=1;i<=q;++i){
        int b,y,r,fail=0;
        bool d=1;
        cin>>b>>y>>r;
        for(int i=1;i<=n;++i){
            vis[i]=0;
        }
        while(r>0){
            if(fail==2){
                break;
            }
            if(d){
                int to;
                bool flag=1;
                vector<int>::iterator it;
                while(1){
                    it=upper_bound(vec.begin(),vec.end(),y);
                    if(it==vec.end()){
                        flag=0;
                        break;
                    }
                    to=*it;
                    if(!vis[id[to]]){
                        break;
                    }
                }
                if(!flag){
                    break;
                }
                r-=to-y;
                if(r<0){
                    break;
                }
                y=to;
                if(b>=a[id[y]]){
                    vis[id[y]]=1;
                    b+=a[id[y]];
                    fail=0;
                }
                else{
                    d^=1;
                    ++fail;
                }
            }
            else{
                int to;
                bool flag=1;
                vector<int>::iterator it;
                while(1){
                    it=lower_bound(vec.begin(),vec.end(),y);
                    if(it==vec.begin()){
                        flag=0;
                        break;
                    }
                    to=*prev(it);
                    if(!vis[id[to]]){
                        break;
                    }
                }
                if(!flag){
                    break;
                }
                r-=y-to;
                if(r<0){
                    break;
                }
                y=to;
                if(b>=a[id[y]]){
                    vis[id[y]]=1;
                    b+=a[id[y]];
                    fail=0;
                }
                else{
                    d^=1;
                    ++fail;
                }
            }
        }
        cout<<b<<' ';
    }
    cout<<'\n';
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>C>>T;
    while(T--){
        solve();
    }
    cout<<endl;
    return 0;
}
