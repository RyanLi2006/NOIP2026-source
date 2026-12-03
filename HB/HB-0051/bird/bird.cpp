#include<bits/stdc++.h>
using namespace std;
#define int long long
const int qq=1e9+7;
queue<int> q;
int plus[10]={0};
struct node{
    int l;
    int r;
    int v;
};
node e[10000000];
int ans=0;
int a[10]={0};
int vis[10000000]={0};
int pluss[10]={0};
int cnt=0;
int my(int a,int k){
    if(k==0) return 1;
    int res=my(a,k/2);
    if(k%2==0) return res*res%qq;
    else return res*res%qq*a%qq;
}
      int n,p;
int change(int x,int l,int r,int v){
    int anss=0;
    int res=x/pluss[l-1]*pluss[l-1]+x%pluss[r];
    for(int i=l;i<=r;i++){
        anss+=v*pluss[i];
    }
    res+=anss;
    return res;
}
void bfs(int fx){
    q.push(fx);
    vis[fx]=1;
    while(!q.empty()){
    //    cout<<"R"<<endl;
        int x=q.front();
     //   cout<<x<<' ';
        q.pop();
        int now=0;
        for(int i=1;i<=n;i++){
            now+=x%pluss[i-1]/pluss[i];
        }
        ans+=my(p,now);
        ans%=qq;
        for(int i=1;i<=cnt;i++){
            int noww=change(x,e[i].l,e[i].r,e[i].v);
            if(!vis[noww]){
                vis[noww]=1;
                q.push(noww);
            }
        }
    }
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int xxkan,t;
    cin>>xxkan>>t;
    while(t--){
        memset(vis,0,sizeof(vis));
        cnt=0;
     //   cout<<"&&"<<endl;
  
        ans=0;
        cin>>n>>p;
        int now=0;
        int w=1;
        for(int i=n;i>=0;i--){
            pluss[i]=w;
            w*=10;
        }// cout<<"&&"<<endl;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            now=now*10+a[i];
        }
       
        for(int i=1;i<=n;i++){
            for(int j=i;j>=1;j--){
                for(int k=i;k<=n;k++){
                    e[++cnt]={j,k,i};
                }
            }
        }
      //  cout<<cnt<<' ';
    //    cout<<"&&"<<endl;
        bfs(now);
        cout<<ans<<'\n';
    }
    return 0;
}