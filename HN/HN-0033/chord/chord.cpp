//9:21 pass?感觉样例很水
//卡太久了，不会数学导致的
#include <bits/stdc++.h>
using namespace std;
#define int long long
int T,c;
int a,b,ans;
int len,f[100010],g[100010];
void ck(int sx){
    int p=sx+1;
    if(a*p>b)return ;
    ans=min(ans,b+(b-a*p)/(p-1));
}
void dfs(int sx,int val){
    if(sx==len+1){
        ck(val);
        return ;
    }
    int p=1;
    for(int x=0;x<=f[sx];x++){
        dfs(sx+1,val*p);
        p=p*g[sx];
    }
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>T;
    while(T--){
        ans=1e18;
        cin>>a>>b;
        if(a==b){
            cout<<b<<'\n';continue;
        }
        if(a>b)swap(a,b);
        //a<=b
        if(a>b/2){
            int c=(a+(b-a)-1)/(b-a)*(b-a)-a;
            cout<<min(a/__gcd(a,b)*b,(a+c)/__gcd(a+c,b+c)*(b+c))<<'\n';
            continue;
        }
        int p=b-a;
        len=0;
        for(int x=2;x<=100000;x++){
            if(p%x==0){
                int tot=0;
                while(p%x==0){
                    p/=x;
                    tot++;
                }
                f[++len]=tot;
                g[len]=x;
            }
        }
        if(p!=1){
            f[++len]=1;
            g[len]=p;
        }
        ans=a/__gcd(a,b)*b;
        dfs(1,1);
        cout<<ans<<'\n';
    }
}
/*
观后感:big#Surprise@26
*/