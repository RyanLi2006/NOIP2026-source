#include<bits/stdc++.h>
using namespace std;
long long T,n,sum,p,a[5005],h[5005];
vector<int> v;
unsigned int m=1e9+7;
bool check(){
    int y=0;
    memset(h,0,sizeof(h));
    for(int i=1;i<=n;i++)h[v[i-1]]++;
    //for(int i=1;i<=n;i++)cout<<h[i]<<" ";
    //cout<<"\n";
    for(int i=1;i<=n;i++){
        for(int j=i+1;j<=n;j++){
			y=0;
            for(int k=i;k<=j;k++){
                if(v[k-1]==0&&(h[k]!=0||a[k]!=0))return false;
                if(v[k-1]==i&&y&&!(a[y]==j&&a[k]==i))return false;
                if(v[k-1]==j)y=k;
            }
        }
    }
    return true;
}
long long an(){
    long long su=0,ans=1,bol=p;
    for(int i=0;i<n;i++){
       //cout<<v[i]<<" ";
        su+=v[i];
    }
    //return su;
    //cout<<"\n";
    while(su){
        if(su%2==1)ans=(ans*bol)%m;
        bol=(bol*bol)%m;
        su/=2;
    }
    return ans;
}
void dfs(int dp){
    if(dp==n){
        if(check()){
			//cout<<12321312;
            sum=(sum+an())%m;
        }
        return;
    }
    for(int i=0;i<=n;i++){
        v.push_back(i);
        dfs(dp+1);
        v.pop_back();
    }

}
int main(){
    cin.tie(0);
    cout.tie(0);
    ios_base::sync_with_stdio(false);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>T>>T;
    while(T--){
        sum=0;
        cin>>n>>p;
        for(int i=1;i<=n;i++)cin>>a[i];
        dfs(0);
        cout<<sum<<"\n";
    }
}
