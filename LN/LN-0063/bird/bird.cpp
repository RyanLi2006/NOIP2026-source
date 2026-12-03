#include <bits/stdc++.h>
using namespace std;

//Lzwx!

const int mod=1e9+7;

int fpow(int base,int exp){
    long long ans=1;
    long long mul=base;
    while(exp>0){
        if(exp%2==1){
            ans*=mul;
            ans%=mod;
        }
        exp>>=1;
        mul=(mul*mul)%mod;
    }
    return ans%mod;
}

void dfs(vector<int> arr,int now_depth,int rem_zero,int& ret,int dp){
    if(now_depth>=(int)arr.size()){//end
        int sum=0;
        for(int s:arr)sum+=s;
        ret+=fpow(dp,sum);
        ret%=mod;
    }else{
        if(rem_zero>0){
            for(int i=0;i<(int)arr.size();i++){
                arr[now_depth]=i;
                dfs(arr,now_depth+1,rem_zero-1,ret,dp);
            }
        }

        for(int i=1;i<(int)arr.size();i++){
                arr[now_depth]=i;
                dfs(arr,now_depth+1,rem_zero,ret,dp);
            }
    }
}
int main(){

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);

    long long c,t;
    cin>>c>>t;
    while(t--){
        int n,p;
        cin>>n>>p;
        int cnt=0;
        for(int i=0;i<n;i++){
            int p;cin>>p;
            if(p==0)cnt++;
        }

        int sum=0;
        vector<int> d(n,0);
        dfs(d,0,cnt,sum,p);
        cout<<sum<<'\n';
    }

    return 0;
}

