// oh plz i have no time i want to sleep let me go i'm a 12th grader why i'm supposed to participate in noip

#include<bits/stdc++.h>
using namespace std;
int cid,Tc;
#define N 505
int a[N];
int f[N][N],g[N][N];
int prep[N*N],pp[N*N];
#define mod 1000000007
void add(int &x,int y){
    (x+=y)%=mod;
}
int n,p;
set<vector<int> >s;
void dfs(vector<int> v){
    s.insert(v);
    for(int i=0;i<n;i++)for(int j=i;j<n;j++)for(int k=i;k<=j;k++){
        vector<int>t=v;
        for(int q=i;q<=j;q++)t[q]=k+1;
        if(s.find(t)==s.end())dfs(t);
    }
}
int solvesmall(){
    s.clear();
    vector<int>vec;
    for(int i=1;i<=n;i++) vec.push_back(a[i]);
    dfs(vec);
    int sum=0;
    for(auto v:s){
        int qwq=0;
        for(int x:v)qwq+=x;
        add(sum,pp[qwq]);
    }
    return sum;
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    scanf("%d%d",&cid,&Tc);
    while(Tc--){
        scanf("%d%d",&n,&p);
        for(int i=1;i<=n;i++)scanf("%d",&a[i]);
        int prod=1;
        prep[0]=pp[0]=1;
        for(int i=1;i<=n*n;i++){
            prod=1LL*prod*p%mod;
            prep[i]=(prep[i-1]+prod)%mod;
            pp[i]=prod;
        }
        if(n<=6){
            printf("%d\n",solvesmall());
            continue;
        }
        memset(g,0,sizeof(g));
        for(int l=1;l<=n+1;l++)for(int k=0;k<=n;k++)g[0][k]=1;
        for(int r=1;r<=n;r++){
            for(int k=r;k<=n;k++){
                for(int m=1;m<r;m++){
                    int d1=(prep[k]-prep[r-1]+mod)%mod;
                    add(g[r][k],1LL*g[m-1][k]*pp[(r-m-1)*m]%mod*g[r-m-1][r-m-1]%mod*d1%mod*(prep[k]-prep[m]+mod)%mod);
                }
                int c=(prep[k]-1+mod)%mod;
                add(g[r][k],1LL*g[r-1][r-1]*c%mod);
            }
        }
        memset(f,0,sizeof(f));
        for(int l=1;l<=n+1;l++)f[l][l-1]=1;
        for(int l=n;l>=1;l--)for(int r=l;r<=n;r++){
            f[l][r]=1LL*pp[(l-1)*(r-l+1)]*g[r-l+1][r-l+1]%mod;
            for(int m=l;m<=r;m++){
                add(f[l][r],1LL*f[l][m-1]*pp[m*(r-m)]%mod*g[r-m][r-m]%mod);
            }
        }
        int pA=1;
        for(int i=1;i<=n;i++)if(a[i]!=i)pA=0;
        if(pA)printf("%d\n",g[n][n]);
        else printf("%d\n",f[1][n]);
    }
    return 0;
}