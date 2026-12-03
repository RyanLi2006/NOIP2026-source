#include<bits/stdc++.h>
using namespace std;
#define loop(i,a,b) for(int i=a;i<=b;i++)
#define roop(i,a,b) for(int i=b;i>=a;i--)
#define pb push_back
const int N=5e5+5,mod=1e9+7;
int c,t,n,p,a[N],ans;
int qpow(int a,int b){
    int res=1;
    while(b){
        if(b&1)res=1ll*res*a%mod;
        b>>=1;
        a=1ll*a*a%mod;
    }
    return res;
}
map<vector<int>,bool>mp;
int l[N],r[N],o[N];
bool vis[N];
void perm(int x){
    if(x>n){
        vector<int>b(n+1,0);
        loop(i,1,n)b[i]=a[i];
        loop(i,1,n){
            int id=o[i];
            loop(j,l[id],r[id]){
                b[j]=id;
            }
        }
        if(mp[b]==0){
            mp[b]=1;
            int sum=0;
            loop(i,1,n)sum+=b[i];
            ans=(ans+qpow(p,sum))%mod;
        }
        return;
    }
    loop(i,1,n){
        if(vis[i])continue;
        vis[i]=1;
        o[x]=i;
        perm(x+1);
        vis[i]=0;
    }
}
void build(int x){
    if(x>n){
        perm(1);
        return;
    }
    loop(i,1,x){
        l[x]=i;
        loop(j,x,n){
            r[x]=j;
            build(x+1);
        }
    }
    l[x]=0;r[x]=-1;
    build(x+1);
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    scanf("%d%d",&c,&t);
    while(t--){
        scanf("%d%d",&n,&p);
        ans=0;
        loop(i,1,n){
            scanf("%d",&a[i]);
        }
        mp.clear();
        build(1);
        printf("%d\n",ans);
    }
    return 0;
}
