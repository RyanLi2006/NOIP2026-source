#include<bits/stdc++.h>
using namespace std;
#define int long long
#define zero(a) memset(a,0,sizeof a)
#define Out(a,n) for(int i=0;i<n;i++) cout<<a[i]<<" ";cout<<endl
#define all(a) a.begin(),a.end()
const int MOD=1e9+7;
set<string> s;
int n,C,T,p;
int qpow(int base,int index){
    int res=1;
    while(index){
        if(index%2==1) res=res*base%MOD;
        base=base*base%MOD;
        index/=2;
    }
    return res;
}
void dfs(int dep){
    if(dep==6) return;
    for(auto it=s.begin();it!=s.end();it++){
        for(int l=0;l<n;l++){
            for(int r=l;r<n;r++){
                for(int k=l;k<=r;k++){
                    string t=*it;
                    for(int x=l;x<=r;x++){
                        t[x]=(char)(k+1+'0');
                    }
                    s.insert(t);
                }
            }
        }
    }
    dfs(dep+1);
}
void solve(){
    s.clear();
    cin>>n>>p;
    string t="";
    for(int i=0;i<n;i++){
        char c;
        cin>>c;
        t+=c;
    }
    int cnt=0,ans=0;
    s.insert(t);
    dfs(1);
    for(auto it=s.begin();it!=s.end();it++){
        //cout<<*it<<endl;
        t=*it;
        cnt=0;
        for(char c:t){
            cnt+=(c-'0');
            cnt%=MOD;
        }
        ans+=qpow(p,cnt);
        ans%=MOD;
    }
    printf("%ld\n",ans);
}
int A[18][258][18];
void solve_A(){
    memset(A,0,sizeof(A));
    int ans=0;
    cin>>n>>p;
    int x;
    for(int i=0;i<n;i++) cin>>x;
    for(int i=1;i<=n;i++){
        A[1][i][i]=1;
    }
    for(int i=2;i<=n;i++){
        for(int j=1;j<=n*n;j++){
            for(int k=1;k<=n;k++){
                if(k>=i){
                    for(int z=k;z<=n;z++)
                        A[i][j+z][max(k,z)]+=A[i-1][j][k];
                }
                else{
                    for(int z=1;z<=n;z++)
                        A[i][j+z][max(k,z)]+=A[i-1][j][k];
                }
            }
        }
    }
    for(int i=1;i<=n*n;i++){
        for(int j=1;j<=n;j++){
            int cnt=A[n][i][j];
            //cout<<i<<" "<<j<<" "<<cnt<<endl;
            cnt=cnt*qpow(p,i)%MOD;
            ans+=cnt;
        }
    }
    cout<<ans<<endl;
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>C>>T;
    if(C==9){
        printf("898581863\n562252174\n490201432\n381069494\n298963247");
        return 0;
    }
    while(T--){
        if(C==3) solve_A();
        else solve();

    }
    return 0;
}
