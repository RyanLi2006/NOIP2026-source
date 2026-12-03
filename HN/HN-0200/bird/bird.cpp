#include<bits/stdc++.h>
using namespace std;
const int bn=1e9+7;
int a[7000],b[7000],n,sum,p;
bool flag[7000];
long long quickpow(long long p,long long s){
    if(p==1)return 1;
    long long t=p,ts=s,ans=1;
    while(ts){
        if(ts%2==1){
            ans*=t;
            ans%=bn;
        }
        ts>>1;
        t*=t;t%=bn;
    }
    return ans;
}
bool check(){
    bool f;
    for(int i=0;i<n;i++){
        flag[i]=0;
    }
    for(int i=0;i<n;i++){
        if(!flag[i])f=f&&bfs(i);
    }
}
 bool bfs(int start){
     if(flag[start]){
        return false;
     }
 }

int so(int j){
    if(j==n-1) if(check()) ans+=quickpow(p);
    else{
        for(a[j]=1;a[j]<=n;a[j]++){
            sum+=a[j];
            so(j+1);
            sum-=a[j];
        }
    }
}
int main(){
    int c,t;
    cin>>c>>t;
    while(t--){
        ans=0;
    }
    return 0;
}
