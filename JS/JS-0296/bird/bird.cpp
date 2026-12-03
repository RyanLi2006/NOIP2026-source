#include<bits/stdc++.h>
using namespace std;
int mode=1e9+7;
int p,n,a,c,T,ans,sum;
vector<int>tt,ss(1);
int qp(int x){
    long long tem=1,s=p;
    x--;
    while(x){
        if(x%2){
            tem*=s;
            tem%=mode;
        }
        s*=s;
        s%=mode;
        x/=2;
    }
    return (p*tem)%mode;
}
void dfs(int x,vector<int>now){
    if(x=n)return;
    int tem=0;
        for(auto p:now){
            tem+=p;
        }
        ans+=qp(tem);
        ans%=mode;
        dfs(x+1,now);
    for(int l=1;l<=x;l++){
        for(int r=x;r<=n;r++){
            for(int i=l;i<=r;i++){
                now[i]=x;
            }
            int tem=0;
            for(auto p:now){
                tem+=p;
            }
            ans+=qp(tem);
            ans%=mode;
            dfs(x+1,now);
            for(int i=l;i<=r;i++){
                now[i]=tt[i];
            }
        }
    }
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin >>c>>T;
    while(T--){
        tt.clear();
        cin >>n>>p;
        ans=0,sum=0;
        for(int i=0;i<n;i++){
            cin >>a;
            sum+=a;
            tt.push_back(a);
        }
        ans+=qp(sum);
        ans%=mode;
        dfs(0,tt);
        cout <<ans<<endl;
    }
}
