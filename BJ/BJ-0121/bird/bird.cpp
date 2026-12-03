#include<bits/stdc++.h>
using namespace std;
const long long mod=1e9+7;
int c,t;
int n;
long long p,ans;
vector<int> a;
map<vector<int>,bool> mp;
long long Pow(long long a,long long b){
    long long res=1;
    while(b){
        if(b&1) res=res*a%mod;
        a=a*a%mod;
        b>>=1;
    }
    return res;
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    scanf("%d%d",&c,&t);
    while(t--){
        ans=0,mp.clear();
        scanf("%d%d",&n,&p);
        a.resize(n+5);
        for(int i=1;i<=n;i++){
            scanf("%d",&a[i]);
        }
        queue<vector<int>> q;
        mp[a]=1;
        q.push(a);
        while(!q.empty()){
            vector<int> nq=q.front();
            q.pop();
            long long sum=0;
            for(int i=1;i<=n;i++) sum+=nq[i];
            ans=(ans+Pow(p,sum))%mod;
            for(int i=1;i<=n;i++){
                for(int l=1;l<=i;l++){
                    for(int r=i;r<=n;r++){
                        vector<int> s=nq;
                        for(int j=l;j<=r;j++){
                            s[j]=i;
                        }
                        if(!mp[s]){
                            mp[s]=1;
                            q.push(s);
                        }
                    }
                }
            }
        }
        printf("%lld\n",ans);
    }
    return 0;
}
