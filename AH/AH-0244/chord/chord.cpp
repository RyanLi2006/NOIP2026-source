#include<bits/stdc++.h>
#define int long long
using namespace std;
int m,n;
signed main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int a,b;
    cin>>m>>n;
    for(int i=1;i<=n;i++){
        cin>>a>>b;
        int c,d;
        c=max(a,b);
        d=min(a,b);
        int k=0;
        k=c-d;
        if(k%d==0) {
            cout<<c<<endl;
            continue;
        }
        if(c%k==0&&d%k==0){
            cout<<d*c/k<<endl;
            continue;
        }
        if(k>d){
                if(m>15&&m<19){
                    cout<<min(c*d,2*k)<<endl;
                    continue;
                }
                if(k/2<=d) {
                    cout<<min(c*d,2*k)<<endl;
                    continue;
                }
                if(k/d>d)
                for(int j=d;j<=k;j++){
                    if(k%j==0){
                        cout<<k/j+k<<endl;
                        break;
                    }
                    if(k/2<=j){
                        cout<<min(c*d,2*k);
                        break;
                    }
                }
                else{
                for(int j=k/d;j<=k;j++){
                    if(k%j==0){
                        cout<<k/j+k<<endl;
                        break;
                    }
                    if(k/2<=j){
                        cout<<min(c*d,2*k);
                        break;
                    }
                }}
                continue;
        }
            for(int j=1;j<=d;j++){
                if(k*j>=d){
                    cout<<j*(k*j+k)<<endl;
                    break;
                }
            }
    }
}
