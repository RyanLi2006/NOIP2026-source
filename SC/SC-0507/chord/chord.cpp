#include<bits/stdc++.h>
using namespace std;
long long a,b,n,ttt,p[100005],q[100005],cnt,tot,ans,id;
pair<long long,int> z[100005];
void dfs(long long i,long long n){
    if(i>tot){
        ans=min(ans,((a+n-1)/n)*((b+n-1)/n)*n);
        return ;
    }
    for(int j=0;j<=z[i].second;j++){
        dfs(i+1,n);
        n*=z[i].first;
    }
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    n=100000;
    for(int i=2;i<=n;i++){
        if(p[i]==0){
            p[i]=i;
            cnt++;
            q[cnt]=i;
        }
        for(int j=1;j<=cnt&&i*q[j]<=n&&q[j]<=p[i];j++){
            p[i*q[j]]=q[j];
        }
    }
    cin>>id>>ttt;
    while(ttt--){
        cin>>a>>b;
        if(a>b) swap(a,b);
        tot=0;
        if(a==b){
            cout<<a<<'\n';
            continue;
        }
        ans=a*b;
        long long l=b-a;
        for(int j=1;q[j]*q[j]<=b-a;j++){
            int k=1;
            while(l%q[j]==0){
                k++;
                l/=q[j];
            }
            if(k>1){
                tot++;
                z[tot]={q[j],k-1};
            }
        }
        if(l!=1){
            tot++;
            z[tot]={l,1};
        }
        dfs(1,1);
        cout<<ans<<'\n';
    }
    return 0;
}