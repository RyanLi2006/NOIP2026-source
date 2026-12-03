#include<bits/stdc++.h>
using namespace std;
#define int long long
#define pii pair<int,int>
#define sum(x) tree[x].sum
#define l(x) tree[x].l
#define r(x) tree[x].r
#define add(x) tree[x].add
int gcd(int a,int b){
    if(b==0)return a;
    return gcd(b,a%b);
}
int mp[1005][1005];
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);
    int c,t; cin>>c>>t;
    if(c>=10&&c<=12){
        while(t--){
            int a,b; cin>>a>>b;
            cout<<a*b<<"\n";
        }
    }
    if(c<=3){
        for(int i=1;i<=10;i++){
        for(int j=i;j<=10;j++){
            int ans=1e9+7;
            for(int k=0;k<=1000;k++){
                int a=i+k,b=j+k;
                ans=min(ans,a*b/gcd(a,b));

            }
            mp[i][j]=ans;
        }
    }
        while(t--){
            int a,b; cin>>a>>b;
            if(a>b)swap(a,b);
            cout<<mp[a][b]<<"\n";
        }
    }
    return 0;
}
