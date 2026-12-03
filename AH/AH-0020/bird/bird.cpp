#include<iostream>
#include<cstdio>
#include<map>
#include<cmath>
#include<vector>
using namespace std;
void solve(signed,signed);
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,T;
    cin>>c>>T;
    for(int i=1;i<=T;i++){
        solve(c,i);
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
map<vector<int>,int>mp;
int n,p;
void dfs(vector<int>v){
    for(int l=0;l<n;l++){
        for(int x=l;x<n;x++){
            for(int r=x;r<n;r++){
                vector<int>y=v;
                for(int i=l;i<=r;i++){
                    y[i]=x+1;
                }
                if(mp[y]==0){
                    mp[y]=1;
                    dfs(y);
                }
            }
        }
    }
}
int qpow(int a,int b){
    int s=1;
    for(;b;b>>=1,a=(long long)a*a%1000000007)if(b&1)s=(long long)s*a%1000000007;return s;
}
int f[114514],a[114514],s[114514],P=1000000007;
void solve2(){
    cin>>n>>p;
    s[0]=1;
    for(int i=1;i<=n;i++)cin>>a[i],s[i]=(s[i-1]*p+1)%P;
    f[1]=p;
    f[0]=1;
    for(int i=2;i<=n;i++){
        f[i]=f[i-1]*i*2;
        if(i>=2)f[i]-=f[i-2]*(i-1)*(i-1);
    }
    cout<<f[n]<<endl;
}
/*

1
3
14
86
645
5663
*/
void solve(signed caseid,signed testid){
    if(caseid<=2){
    cin>>n>>p;
    vector<int>v;
    for(int i=0;i<n;i++){
        int t;
        cin>>t;
        v.push_back(t);
    }
    mp.clear();
    mp[v]=1;
    dfs(v);
    long long ans=0;
    for(auto it=mp.begin();it!=mp.end();it++){
        vector<int>v=it->first;
        int s=0;
        for(int i=0;i<v.size();i++){
            s+=v[i];
         //   cout<<v[i]<<" ";
        }
       // cout<<endl;
        ans+=qpow(p,s);
        if(ans>=1000000007)ans-=1000000007;
    }
    cout<<ans<<endl;}else{
        solve2();
    }
}
