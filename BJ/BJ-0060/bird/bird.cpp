#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=2507,V=2e5+7,mod=1e9+7;
int c,T;
int n,p;
int a[N];
inline int AtN(vector<int> A){
    int S=0;
    for(int i=n-1;i>=0;i--){
        S=S*(n+1)+A[i];
    }
    return S;
}
inline vector<int> NtA(int S){
    vector<int> A;A.resize(n);
    for(int i=0;i<n;i++){
        A[i]=S%(n+1);
        S/=(n+1);
    }
    return A;
}
bool vis[V];
inline void BFS(vector<int> A){
    int S=AtN(A);
    // cout<<"!! "<<S<<endl;
    memset(vis,0,sizeof(vis));
    vis[S]=1;
    queue<int> q;
    q.push(S);
    while(!q.empty()){
        int u=q.front();q.pop();
        vector<int> A=NtA(u);
        for(int i=0;i<n;i++){
            for(int j=i;j<n;j++){
                for(int k=i;k<=j;k++){
                    vector<int> B=A;
                    for(int t=i;t<=j;t++)B[t]=k+1;
                    // for(int t=0;t<n;t++)cout<<B[t]<<" ";
                    // cout<<endl;
                    int NS=AtN(B);
                    if(vis[NS])continue;
                    vis[NS]=1;q.push(NS);
                }
            }
        }
    }
}
inline int qpow(int a,int b){
    int Ans=1;
    while(b){
        if(b&1)Ans=Ans*a%mod;
        a=a*a%mod;
        b>>=1;
    }
    return Ans;
}
int f[2][N][N];
inline void slv(){
    cin>>n>>p;
    for(int i=1;i<=n;i++)cin>>a[i];
    if(c<=2){
        vector<int> A;A.clear();
        for(int i=1;i<=n;i++)A.push_back(a[i]);
        BFS(A);
        int Ans=0;
        for(int i=0;i<V;i++){
            if(vis[i]){
                vector<int> B=NtA(i);
                int u=0;
                for(auto x:B)u+=x;
                (Ans+=qpow(p,u))%=mod;
            }
        }
        cout<<Ans<<endl;
        return;
    }
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>T;
    while(T--){
        slv();
    }
    return 0;
}
//Farewell,OI.
//Luogu 906856