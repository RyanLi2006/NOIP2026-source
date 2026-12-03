#include <bits/stdc++.h>
using namespace std;
#define MOD (1000000000+7)

int c,T;
int n,p;
long long a[5000+10];
long long sum[5000+10];
long long pw[5000*5000+10];
long long dp[5000+10][5000+10];
map<vector<int>,bool> r;

long long dfs(int x){
    if(x==n+1){
        vector<int> ve;
            for(int i=1;i<=n;i++)ve.push_back(a[i]);
        if(r[ve])return 0;
        //for(auto y:ve)cout << y << ' ';cout << endl;
        r[ve]=1;
        long long cnt=0;
        for(int i=1;i<=n;i++){
            cnt+=a[i];
        }return pw[cnt];
    }
    long long ans=dfs(x+1);
    long long res[n+10];
    for(int i=1;i<=n;i++)res[i]=a[i];
    for(int i=1;i<=x;i++){
        for(int j=x;j<=n;j++){
            for(int k=i;k<=j;k++)a[k]=x;
            //for(int s=1;s<=n;s++)cout << a[s]<<' ';cout<<endl;
            ans+=dfs(x+1);
            for(int k=1;k<=n;k++)a[i]=res[i];
        }

    }
    return ans;
}

int main(){
    cin >> c >> T;
    while(T--){
        memset(dp,0,sizeof dp);
        //memset(sum,0,sizeof 0);
        //memset(pw,0,sizeof 0);
        cin >> n >> p;
        for(int i=1;i<=n;i++)cin >> a[i];
        pw[0]=1;
        for(int i=1;i<=n*n;i++)pw[i]=pw[i-1]*p%MOD;
        cout << dfs(1)<<endl;
    }
	return 0;
}
/*

*/
