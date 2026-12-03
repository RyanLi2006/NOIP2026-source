#include<bits/stdc++.h>
#define int long long
using namespace std;
int ys[100010];
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--){
        int a,b;
        cin>>a>>b;
        if(a<b){
            swap(a,b);
        }
        int g=a-b;
        if(g==0){
            cout<<a<<"\n";
            continue;
        }
        else if(g==1){
            cout<<a*b<<"\n";
            continue;
        }
        int cnt=0;
        for(int i=1;i*i<=g;i++){
            if(g%i==0){
                cnt++;
                ys[cnt]=i;
            }
        }
        int ncnt=cnt;
        for(int i=1;i<=ncnt;i++){
            if(g/ys[i]!=ys[i]){
                ys[++cnt]=g/ys[i];
            }
        }
        int ans=a/__gcd(a,b)*b;
        for(int i=1;i<=cnt;i++){
            int x=ys[i]-b%ys[i];
            ans=min(ans,(a+x)/__gcd(a+x,b+x)*(b+x));
        }
        cout<<ans<<"\n";
    }
    return 0;
}