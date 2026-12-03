#include<bits/stdc++.h>
using namespace std;
#define int long long 
const int md=1e9+7;
int pw[100];
int calc(vector<int> v){
    int s=0;
    for(int u:v)s=s+u;
    return pw[s];
}
int bfs(vector<int> v){
    queue<vector<int>> q;
    set<vector<int>> mp;
    int ans=calc(v);
    q.push(v);
    mp.insert(v);
    while(!q.empty()){
        vector<int> t=q.front();
     //   cout<<"qwq"<<endl;
     //   for(int u:t)cout<<u<<' ';
     //   cout<<endl;
        q.pop();
        for(int l=0;l<t.size();l++){
            for(int r=0;r<t.size();r++){
                for(int x=l+1;x<=r+1;x++){
                    vector<int> t2=t;
                   for(int j=l;j<=r;j++)t2[j]=x;
                   if(!mp.count(t2)){
                       q.push(t2);
                       mp.insert(t2);
                        ans=(ans+calc(t2))%md;
                   }
                }
            }
        }
    }
    return ans;
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,T;
    cin>>c>>T;
    while(T--){
        int n,k;
        vector<int> v;
        cin>>n>>k;
        for(int i=1,x;i<=n;i++)cin>>x,v.push_back(x);
        pw[0]=1;
        for(int i=1;i<=99;i++)pw[i]=pw[i-1]*k%md;
        cout<<bfs(v)<<'\n';
    }
}
