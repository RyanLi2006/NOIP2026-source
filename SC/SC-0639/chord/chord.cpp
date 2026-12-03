#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
int c,t;
int a,b;
int num[N],ct[N],cnt;
long long ans;

bool fl[N];
int p[N],cp;

void dfs(int x,int mul){
    if(x>cnt){
        int x;
        if(b%mul==0) x=0;
        else x=(b/mul+1)*mul-b;
        ans=min(ans,1ll*(a+x)*(b+x)/mul);
        return ;
    }
    int tmp=mul;
    for(int i=0;i<=ct[x];i++){
        dfs(x+1,tmp);
        tmp*=num[x];
    }
}

int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>c>>t;
    for(int i=2;i<N;i++){
        if(fl[i]) continue;
        p[++cp]=i;
        for(int j=i+i;j<N;j+=i){
            fl[j]=1;
        }
    }
    while(t--){
        cin>>a>>b;
        if(b>a) swap(a,b);
        int x=a-b;
        if(x==0){
            cout<<a<<'\n';
            continue;
        }
        cnt=0;
        for(int i=1;i<=cp&&p[i]<=x;i++){
            if(x%p[i]) continue;
            cnt++;
            num[cnt]=p[i];
            ct[cnt]=0;
            while(x%p[i]==0){
                ct[cnt]++;
                x/=p[i];
            }
        }
        if(x>1){
            cnt++;
            num[cnt]=x;
            ct[cnt]=1;
        }
        ans=2e18;
        dfs(1,1);
        cout<<ans<<'\n';
    }
    return 0;
}