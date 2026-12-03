#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
using namespace std;
const int M=1000000007;
const int N=5005;
const ull base=131;
int n,a[N],lst[N];
ll pw[N],ans;
ull Hash(){
    ull res=0;
    for(int i=1;i<=n;i++)res=res*base+a[i];
    return res;
}
unordered_map<ull,bool>vis;
void dfs(){
    ull H=Hash();
    vector<int>lst;
    if(vis[H])return ;
    lst.resize(n+1);
    vis[H]=1;
    //for(int i=1;i<=n;i++)cout<<a[i]<<" ";cout<<endl;
    ll sum=1;
    for(int i=1;i<=n;i++)(sum*=pw[a[i]])%=M;
    (ans+=sum)%=M;
    for(int i=1;i<=n;i++){
        for(int j=i;j>=1;j--){
            lst[j]=a[j];
            a[j]=i;
            dfs();
            for(int k=i+1;k<=n;k++){
                lst[k]=a[k];
                a[k]=i;
                dfs();
                //a[k]=l1;
            }
            for(int k=i+1;k<=n;k++)a[k]=lst[k];
            //a[j]=l2;
        }
        for(int j=i;j>=1;j--)a[j]=lst[j];
    }
}
void solve(){
    cin>>n>>pw[1];vis.clear();
    pw[0]=1;ans=0;
    for(int i=2;i<=n;i++)pw[i]=pw[i-1]*pw[1]%M;
    for(int i=1;i<=n;i++)cin>>a[i];
    dfs();
    cout<<ans<<"\n";
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,t;cin>>c>>t;
    while(t--)solve();
    return 0;
}