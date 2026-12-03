#include<bits/stdc++.h>
using namespace std;
#define int long long
#define wyb ios::sync_with_stdio(0);

#define wwq cin.tie(0),cout.tie(0);
constexpr int MAXN=5005;
constexpr int MOD=1e9+7;
int a[MAXN];
int ans[MAXN];
int sum;
int n,p;
int power(int a,int b){
    int res=1;
    while(b>0){
        if(b&1){
            res=res*a%MOD;
        }
        a=a*a%MOD;
        b>>=1;
    }
    return res;
}
void dfs(int pos,int n,int last){
    if(pos>n){
        int ttt=0;
        for(int i=1;i<=n;i++){
            ttt+=ans[i];
        }
        sum+=power(p,ttt);
        sum%=MOD;
        return;
    }
    for(int i=last;i<=n;i++){
        ans[pos]=i;
        dfs(pos+1,n,i);
    }
    return;
}void dfs2(int pos,int n,int last){
    if(pos>n){
        int ttt=0;
        for(int i=1;i<=n;i++){
            ttt+=ans[i];
        }
        sum+=power(p,ttt);
        sum%=MOD;
        return;
    }
    for(int i=last;i<=n;i++){
        ans[pos]=i;
        dfs2(pos+1,n,i);
        ans[pos]=0;
    }
    return;
}
signed main(){
    wyb wwq
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,t;
    cin>>c>>t;
    if(c<=2){
        while(t--){
            cin>>n>>p;
            for(int i=1;i<=n;i++){
                cin>>a[i];
            }
            if(n==1){
                if(a[1]==1){
                    cout<<p<<'\n';
                }
                else cout<<(power(p,a[1])+p)%MOD<<'\n';
            }
            if(n==2){
                int aaa=0;
                int c=a[1],b=a[2];
                if(c==1){
                    if(b==2){
                        aaa=(power(p,2)+power(p,3)+power(p,4))%MOD;
                    }
                    else{
                        aaa=(power(p,b+1)+power(p,2)+power(p,3)+power(p,4))%MOD;
                    }
                }
                else{
                    if(b==2){
                        aaa=(power(p,c+2)+power(p,2)+power(p,3)+power(p,4))%MOD;
                    }
                    else{
                        aaa=(power(p,c+b)+power(p,c+2)+power(p,b+1)+power(p,2)+power(p,3)+power(p,4))%MOD;
                    }
                }
            }
        }
        return 0;
    }
    while(t--){
        cin>>n>>p;
        for(int i=1;i<=n;i++)cin>>a[i];
        dfs(1,n,1);
        cout<<sum<<'\n';
    }
    
    return 0;
}