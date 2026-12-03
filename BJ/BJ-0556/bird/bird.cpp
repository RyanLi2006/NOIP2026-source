#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
#define int long long
int c,t;
int n,base;
const int N=5050;
const int mod=1e9+7;
int bb[N];
int a[N];
int b[N];
int bg[N];
int l[N],r[N];
int p[N];
set<int>s;
int ans=0;
bool check(){
    for(int i=1;i<=n;i++)l[i]=r[i]=0;
    for(int i=1;i<=n;i++){
        if(!l[a[i]])l[a[i]]=i;
        r[a[i]]=max(r[a[i]],i);
        p[i]=i;
    }
    for(int i=1;i<=n;i++){
        if(l[i]){
            l[i]=min(l[i],i);
            r[i]=max(r[i],i);
        }
    }
    do{
        for(int i=1;i<=n;i++)b[i]=bg[i];
        for(int i=1;i<=n;i++){
                bool flag=1;
                for(int j=1;j<=n;j++){
                    if(b[j]!=a[j])flag=0;
                }
                //if(flag)
                //cout<<"SS\n";
                //for(int i=1;i<=n;i++){
                //    cout<<b[i]<<" ";
                //}
                //cout<<"\n";
                if(flag)return 1;
            int x=p[i];
            if(!l[x])continue;
            for(int j=l[x];j<=r[x];j++){
                b[j]=x;
            }
        }
        bool flag=1;
        for(int i=1;i<=n;i++){
            if(b[i]!=a[i])flag=0;
        }
        //if(flag)
        //for(int i=1;i<=n;i++){
        //    cout<<b[i]<<"\n";
        //}
        if(flag)return 1;
    }while(next_permutation(p+1,p+1+n));
    return 0;
}
void dfs(int x,int num){
    //cout<<num<<"\n";
    if(s.count(num))return;
    s.insert(num);
    if(x==n+1){
        //if(a[1]==0)cout<<"DD\n";
        if(check()){
            int sum=0;
            for(int i=1;i<=n;i++){
                    sum+=a[i];
            }
            ans=(ans+bb[sum])%mod;
            //for(int i=1;i<=n;i++){
            //    cout<<a[i]<<" ";
            //}
            //cout<<"\n";
        }
        return;
    }
    dfs(x+1,num*10+a[x]+1);
    for(int i=1;i<=n;i++){
        int tmp=a[x];
        a[x]=i;
        dfs(x+1,num*10+(i+1));
        a[x]=tmp;
    }
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>n>>base;
        ans=0;
        s.clear();
        bb[0]=1;
        for(int i=1;i<=100;i++)bb[i]=bb[i-1]*base%mod;
        for(int i=1;i<=n;i++){
            cin>>a[i];

            bg[i]=a[i];
        }
        dfs(1,0);
        cout<<ans<<"\n";
    }
}
