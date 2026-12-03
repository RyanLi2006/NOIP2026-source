#include<bits/stdc++.h>
using namespace std;
const int N=5010;
int C,t;
int n,p;
int a[N];
int cnt[N];
int ans;
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>C>>t;
    for(int c=1;c<=t;c++){
        memset(cnt,0,sizeof(cnt));
        cin>>n>>p;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            cnt[a[i]]++;
        }
        for(int i=1;i<=n;i++){
            ans+=(n-i+1)*i-cnt[i];
        }
        cout<<ans<<endl;
    }
    return 0;
}