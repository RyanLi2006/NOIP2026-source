#include<bits/stdc++.h>
using namespace std;
int c,t;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>c>>t;
    while(t--){
        int a,b;
        cin>>a>>b;
        if(a<b) swap(a,b);
        if(a==b){
            cout<<a<<'\n';
            continue;
        }
        int d=a-b;
        if(a<2*b){
            int k;
            if(b%d==0) k=b/d;
            else  k=b/d+1;
            cout<<1ll*d*k*(k+1)<<'\n';
        }else{
            if(d%b==0){
                cout<<a<<'\n';
            }else{
                int w=d/b,maxn=1;
                for(int i=2;i<=sqrt(d);i++){
                    if(d%i==0){
                        if(i<=w) maxn=max(i,maxn);
                        if(d/i<=w) maxn=max(d/i,maxn);
                    }
                }
                cout<<1ll*(d/maxn)*(maxn+1)<<'\n';
            }
        }
    }
    return 0;
}
