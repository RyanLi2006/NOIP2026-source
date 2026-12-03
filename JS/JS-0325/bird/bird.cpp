#include<bits/stdc++.h>
using namespace std;
long long c,_;
long long n,p;
long long b[5005],a[5005];
bool flag[5005];
long long ans;
const int P=1e9+7;
long long qpow(long long x,int y){
    long long ret=1;
    for (;y;x=x*x%P,y>>=1){
        if (y&1) ret=ret*x%P;
    }
    return ret;
}
void dfs(int step){
    if (step==n+1){
        //cout<<"b";
        for (int i=1;i<=n;i++){
            if (b[i]==a[i]) continue;
            //int x=i,y=b[i];
            //if (x>y) swap(x,y);
            if (b[i]==i) continue;
            if (b[b[i]]!=b[i] && b[b[i]]!=b[b[i]-1]) return;
            //for (int j=x;j<=y;j++) flag[j]=1;
        }
        //for (int i=1;i<=n;i++) cout<<b[i]<<' ';
        //cout<<endl;
        long long sum=0;
        for (int i=1;i<=n;i++) sum+=b[i];
        ans=(ans+qpow(p,sum))%P;
        return;
    }
    for (int i=0;i<=n;i++){
        if (a[step]!=0 && i==0) continue;
        b[step]=i;
        dfs(step+1);
    }
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>_;
    while(_--){
        cin>>n>>p;
        ans=0;
        for (int i=1;i<=n;i++) cin>>a[i];
        dfs(1);
        cout<<ans<<"\n";
    }
    return 0;
}
//This is my favorite song of MewType,but I can't remember the lyrics

//tori wa nande sora o toberu no
//neko wa nande zitto neteru no
//kimi wa donna kyou wo ikiru no
//zenbu zenbu zenbu
//sagashini iko
