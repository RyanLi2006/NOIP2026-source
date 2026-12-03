#include<bits/stdc++.h>
using namespace std;
#define int long long 
const int NN=1e9+7;
int pp[5050*5050],f[100100],g[100100][2];
int a[100100],n,p;
int ff[100100],s[5050*5050];
int get(int l,int r){
    if(l>r)return 0;
    if(l==0)return s[r];
    return s[r]-s[l-1];
}
void add(int &x,int y){
    x=(x+y)%NN;
}
void solve(){
    cin>>n>>p;
    for (int i=1;i<=n;i++)
    cin>>a[i];
    pp[0]=1;
    for (int i=1;i<=n*n;i++)
    pp[i]=pp[i-1]*p%NN;
    s[0]=1;
    for (int i=1;i<=n*n;i++)
    s[i]=(s[i-1]+pp[i])%NN;
    f[0]=1;g[0][0]=-1;g[0][1]=0;
    for (int i=1;i<=n;i++){
        g[i][0]=g[i][1]=f[i]=0;
        for (int j=0;j<i;j++){
            int tmp=f[i-j-1]*pp[(i-j-1)*j]%NN;
            int p0=g[j][0]*tmp%NN;
            int p1=g[j][1]*tmp%NN;
            add(g[i][0],-p0*get(j+1,i));
            add(g[i][1],-p1*get(j+1,i-1));
            int val=get(j+1,i)*get(j+1,i-1)%NN;
            add(g[i][0],-p1*val);
            add(g[i][1],-p0);
        }
        for (int j=1;j<=i;j++){
            int tmp=f[i-j]*pp[(i-j)*j]%NN;
            add(f[i],g[j][0]*tmp);
            add(f[i],g[j][1]*tmp%NN*get(j+1,i));
        }
    }
    ff[0]=1;a[n+1]=0;
    for (int i=1;i<=n+1;i++){
        ff[i]=0;
        for (int j=0;j<i;j++)
        if((j==0||!(a[j]>=j&&a[j]<i))&&(i==n+1||!(a[i]>=j+1&&a[i]<=i)))
        add(ff[i],ff[j]*f[i-j-1]%NN*pp[(i-j-1)*j]%NN*pp[a[i]]);
    }
    cout<<(ff[n+1]+NN)%NN<<"\n";
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    int cid,T;
    cin>>cid>>T;
    while(T--)solve();
}