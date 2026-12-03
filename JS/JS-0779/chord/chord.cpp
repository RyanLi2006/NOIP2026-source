#include<bits/stdc++.h>
#define int long long
#define REP(i,a,b,c) for(int i=a;i<=b;i+=c)
#define PER(i,a,b,c) for(int i=a;i>=b;i-=c)
#define sz(s) s.size();
using namespace std;
const int N=40;
int a,b,tot,k,ans;
struct Node{
    int pr,cnt;
}p[N];
void f(int x){
    REP(i,2,sqrt(x),1){
        if(x%i==0) tot++;
        while(x%i==0) p[tot].pr=i,p[tot].cnt++,x/=i;
    }
    if(x>0) p[++tot].pr=x,p[tot].cnt++;
}
void dfs(int x,int i){
    if(i==tot+1){
        if(x<a&&x<b) return ;
        if(x>=a&&x<b){
            x-=a;
            int a1=(a+x)/__gcd(a+x,k);
            int b1=(b+x);
            if(a1*b1<0) return ;
            ans=min(ans,a1*b1);
        }
        else if(x<a&&x>=b){
            x-=b;
            int a1=(a+x);
            int b1=(b+x)/__gcd(b+x,k);
            if(a1*b1<0) return ;
            ans=min(ans,a1*b1);
        }
        else{
            x-=max(a,b);
            if(a>b){
                int a1=(a+x)/__gcd(a+x,k);
                int b1=(b+x);
                if(a1*b1<0) return ;
                ans=min(ans,a1*b1);
            }
            else{
                int a1=(a+x);
                int b1=(b+x)/__gcd(b+x,k);
                if(a1*b1<0) return ;
                ans=min(ans,a1*b1);
            }
        }
        return ;
    }
    int nxt=1;
    REP(j,0,p[i].cnt,1){
        dfs(x*nxt,i+1);
        nxt*=p[i].pr;
    }
}
void solve(){
    cin>>a>>b; k=abs(a-b),tot=0,ans=a*b/__gcd(a,b);
    f(k); dfs(1,1); cout<<ans<<"\n";
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--) solve();
}
