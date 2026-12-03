#include<bits/stdc++.h>
using namespace std;
const int mod=1e9+7;
const int N=1e4+5;
int c,t,p,n,cnt,pw[N];
map<vector<int>,bool> mp;
int bfs(vector<int> s){
    queue<vector<int> > q;
    q.push(s);
    mp[s]=1;
    int cnt=0;
    while (q.size()){
        auto now=q.front();q.pop();
        int sum=0;
        for (int x=1;x<=n;x++){
            sum+=now[x];
            for (int l=1;l<=x;l++){
                vector<int> to=now;
                for (int r=l;r<=n;r++){
                    to[r]=x;
                    if (r>=x){
                        if (!mp[to]){
                            mp[to]=1;
                            q.push(to);
                        }
                    }
                }
            }
        }
        cnt+=pw[sum],cnt%=mod;
    }
    return cnt;
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    scanf("%d%d",&c,&t);
    while (t--){
        scanf("%d%d",&n,&p);
        pw[0]=1;
        for (int i=1;i<=n*n;i++) pw[i]=(1LL*pw[i-1]*p)%mod;
        mp.clear();
        vector<int> a(n+1);
        for (int i=1;i<=n;i++) scanf("%d",&a[i]);
        printf("%d\n",bfs(a));
    }
    return 0;
}   