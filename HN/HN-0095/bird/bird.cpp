#include<bits/stdc++.h>
using namespace std;
long long ans;
int n,p,st[10],pw[10];
bool vis[120000];
long long qpow(int x){
    long long ret=1,combo=p;
    while(x){
        if(x%2) ret*=combo,ret%=1000000007;
        combo*=combo;
        combo%=1000000007;
        x/=2;
    }
    return ret;
}
void get_ans(){
    int ste=0,sum=0;
    for(int i=1;i<=n;i++)
        ste+=st[i]*pw[i-1],sum+=st[i];
    if(vis[ste]) return;
    vis[ste]=true;
    ans+=qpow(sum);
    ans%=1000000007;
    int pr[10];
    for(int i=1;i<=n;i++)
        pr[i]=st[i];
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            for(int k=j;k<i;k++)
                st[k]=i;
            for(int k=i;k<=n;k++){
                st[k]=i;
                get_ans();
            }
            for(int k=j;k<=n;k++)
                st[k]=pr[k];
        }
    }
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    pw[0]=1;
    for(int i=1;i<7;i++)
        pw[i]=pw[i-1]*7;
    int c,t;
    cin>>c>>t;
    while(t){
        cin>>n>>p;
        for(int i=1;i<=n;i++)
            cin>>st[i];
        get_ans();
        cout<<ans<<endl;
        ans=0;
        memset(vis,false,sizeof(vis));
        t--;
    }
    return 0;
}