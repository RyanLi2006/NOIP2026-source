#include<bits/stdc++.h>
using namespace std;
#define int long long
#define mod 1000000007
const int maxn=1013;
int a[maxn];
int b[maxn];
int n,p;
int xs,ys;
int qpow(int base,int powr){
    int ans=1;
    while(powr){
        if(powr&1) ans=ans*base%mod;
        base=base*base%mod;
        powr>>=1;
    }
    return ans;
}
queue<int>q;
int dfs(int now){
    if(now==ys){
        for(int i=xs;i<ys;i++){
            for(int j=i+1;j<=ys;j++){
                if(a[i]>=j&&a[j]<=i){
                        return 0;
                }
            }

        }
        int summ=0;
        for(int i=xs;i<=ys;i++){
            summ+=a[i];
            //ut<<a[i]<<" ";
        }
      // cout<<'\n';
        return qpow(p,summ);
    }
    int ans=0;
    for(int i=xs;i<=ys;i++){
        a[now+1]=i;
        ans+=dfs(now+1);
    }
    return ans;
}
int solve(int l,int r){
    if(l>r) return 1;
    xs=l;
    ys=r;
    return dfs(xs-1);

}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,t;
    cin>>c>>t;

    while(t--){
        cin>>n>>p;
        for(int i=1;i<=n;i++){
            cin>>b[i];
        }

        int ans=0;
        for(int i=0;i<(1ll<<n);i++){
                //cout<<'*'<<i<<" "<<ans<<"\n";
            int flag=1,summ=1;
            q.push(0);
            for(int j=1;j<=n;j++){
                if(i&(1<<(j-1))) continue;
                else{
                    if(b[j]==j){
                        flag=0;
                        break;
                    }
                    else{
                        summ*=qpow(p,b[j]);
                        summ%=mod;
                        q.push(j);
                    }
                }

            }
            q.push(n+1);
            if(flag){
                while(q.size()>1){
                    int x=q.front();
                    q.pop();
                    int y=q.front();
                    summ=summ*solve(x+1,y-1)%mod;
                }
            }
            else summ=0;
            ans+=summ;
            ans%=mod;
            while(!q.empty()){
                q.pop();
            }
        }
        cout<<ans<<endl;
    }
}
//c
