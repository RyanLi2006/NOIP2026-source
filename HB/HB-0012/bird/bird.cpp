#include<iostream>
#include<vector>
#include<set>
#include<queue>
#define int long long
using namespace std;
const int mod=1e9+7;
int c,t,n,p,a[200005],ans;
vector < int > st;
set < vector < int > > exs;
queue < vector < int > > q;
int quickpow(int base,int exp){
    int ans=1,tmp=base;
    for(int i=0;(1<<i)<=exp;i++){
        if((1<<i)&exp) (ans*=tmp)%=mod;
        (tmp*=tmp)%=mod;
    }
    return ans;
}
void bfs(){
    q.push(st);
    exs.insert(st);
    while(!q.empty()){
        vector < int > u=q.front();
        q.pop();
        for(int i=0;i<n;i++){
            for(int j=i;j<n;j++){
                for(int x=i;x<=j;x++){
                    vector < int > v;
                    for(int p=0;p<i;p++) v.push_back(u[p]);
                    for(int p=i;p<=j;p++) v.push_back(x+1);
                    for(int p=j+1;p<n;p++) v.push_back(u[p]);
                    if(exs.insert(v).second) q.push(v);
                }
            }
        }
    }
    for(auto x:exs){
        int cnt=0;
        for(auto i:x) cnt+=i;
        (ans+=quickpow(p,cnt))%=mod;
    }
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>p;
        for(int i=1;i<=n;i++){
            int tmp;
            cin>>tmp;
            st.push_back(tmp);
        }
        bfs();
        cout<<ans<<endl;
        ans=0;
        st.clear();
        exs.clear();
    }
}