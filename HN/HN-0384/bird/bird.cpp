#include<bits/stdc++.h>
#define int long long
#define pii pair<int,int>
#define endl '\n'
using namespace std;
constexpr int mod=1e9+7;
int MOD(int a){return (a%mod+mod)%mod;}
int add(int a,int b){return (MOD(a)+MOD(b))%mod;}
int red(int a,int b){return (MOD(a)-MOD(b)+mod)%mod;}
int mul(int a,int b){return MOD(a)*MOD(b)%mod;}
int qpow(int a,int b){
    int s=1;
    while(b){
        if(b&1)s=mul(s,a);
        a=mul(a,a);
        b>>=1;
    }
    return s;
}
constexpr int N=5000+5;
int n,p,a[N],b[N],cb[N],ans,vis[N];
struct node{int L,R;}qt[N];
bool Check(){
    for(int i=1;i<=n;i++)vis[i]=0;
    for(int i=1;i<=n;i++)cb[i]=b[i];
    for(int i=0;i<(1ll<<n);i++){
        bool flag=true;
        for(int j=1;j<=n;j++)
            if((i&(1ll<<(j-1)))&&a[j]!=cb[j]){
                flag=false;
                break;
            }
        if(!flag)continue;
        for(int j=1;j<=n;j++)
            if((!(i&(1ll<<(j-1))))&&!cb[j]){
                flag=false;
                break;
            }
        if(!flag)continue;
        for(int j=1;j<=n;j++){
            int L=j,R=j,sum=0;
            for(int k=1;k<=n;k++){
                if((i&(1ll<<(k-1)))||cb[k]!=j)continue;
                L=min(L,k);
                R=max(R,k);
                sum++;
            }
            if(!sum){
                qt[j]={0,0};
                continue;
            }
            for(int k=L;k<=R;k++){
                if(i&(1ll<<(k-1))){
                    flag=false;
                    break;
                }
            }
            if(!flag)break;
            qt[j]={L,R};
        }
        if(!flag)continue;
        for(int j=1;j<=n;j++){
            bool Fi=true;
            for(int k=1;k<=n;k++){
                if(cb[k]!=-1&&(!(i&(1ll<<(k-1))))){
                    Fi=false;
                    break;
                }
            }
            if(Fi)break;
            bool op=false;
            for(int k=1;k<=n;k++){
                if(qt[k].L==0||vis[k])continue;
                bool op_=true;
                for(int dt=qt[k].L;dt<=qt[k].R;dt++){
                    if(cb[dt]!=-1&&cb[dt]!=k){
                        op_=false;
                        break;
                    }
                }
                if(op_){
                    vis[k]=1;
                    for(int dt=qt[k].L;dt<=qt[k].R;dt++)cb[dt]=-1;
                    op=true;
                    break;
                }
            }
            if(!op){
                flag=false;
                break;
            }
        }
        if(!flag)continue;
        return true;
    }
    return false;
}
void dfs(int x){
    if(x==n+1){
        /*
        cout<<"test:"<<endl;
        for(int i=1;i<=n;i++)cout<<b[i]<<" ";
        cout<<endl;
        */
        if(Check()){
            /*
            cout<<"True:"<<endl;
            for(int i=1;i<=n;i++)cout<<b[i]<<" ";
            cout<<endl;
            */
            int sum=0;
            for(int i=1;i<=n;i++)sum+=b[i];
            ans=add(ans,qpow(p,sum));
        }
        return;
    }
    for(int i=0;i<=n;i++){
        b[x]=i;
        dfs(x+1);
    }
}
void solve(){
    ans=0;
    cin>>n>>p;
    for(int i=1;i<=n;i++)cin>>a[i];
    dfs(1);
    cout<<ans<<endl;

}
/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0

*/
//g++ A.cpp -o A -std=c++14 -g -O1 -Wall -Wextra -Wshadow -fsanitize=address,undefined
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    int c,T=1;
    cin>>c>>T;
    while(T--)solve();
    return 0;
}
/*
11:11 会了前面两个sub，8pts
bsgm没有8pts了
*/
