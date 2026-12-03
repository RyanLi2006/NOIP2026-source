#include<bits/stdc++.h>
using namespace std;
const long long M=1000000007;
int C,T;
int n,p;
int a[20];
int mp[505][20];
int t[20];
int top;
long long ans;
void DFS(int x){
    if(x==n+1){
        for(int i=1;i<=top;i++){
            bool f=true;
            for(int j=1;j<=n;j++){
                if(mp[i][j]!=t[j]){
                    f=false;
                    break;
                }
            }
            if(f==true) return;
        }
        top++;
        for(int i=1;i<=n;i++) mp[top][i]=t[i];
        return;
    }
    int tt[20];
    DFS(x+1);
    for(int i=1;i<=x;i++){
        for(int j=x;j<=n;j++){
            for(int k=i;k<=j;k++){
                tt[k]=t[k];
                t[k]=x;
            }
            DFS(x+1);
            for(int k=i;k<=j;k++) t[k]=tt[k];
        }
    }
    return;
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>C>>T;
    while(T--){
        cin>>n>>p;
        top=0;
        ans=0;
        for(int i=1;i<=n;i++) cin>>a[i],t[i]=a[i];
        DFS(1);
        long long sum=0;
        for(int i=1;i<=top;i++){
            sum=0;
            for(int j=1;j<=n;j++) sum+=mp[i][j]/*,cout<<mp[i][j]*/;
            //cout<<endl;
            ans=(ans+(long long)pow(p,sum))%M;
        }
        cout<<ans<<endl;
    }
    return 0;
}
