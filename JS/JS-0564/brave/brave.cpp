#include<bits/stdc++.h>
using namespace std;
#define int long long
void solve(){
    int n, q;
    int a[10000];
    int b[10000];
    int A[10000];
    cin>>n>>q;
    for(int i=0; i<n; i++){
        cin>>a[i];
    }
    for(int i=0; i<n; i++){
        cin>>b[i];
        A[i]=1;
    }
    for(int i=0; i<q; i++){
        int B, y, r;
        cin>>B>>y>>r;
        int Y=y;
        if(Y<b[0]){
            for(int j=0; j<n; j++){
                while(A[j]==0) j++;
                if(b[j]-y<=r){
                    if(B>=a[j]){
                        B+=a[j];
                        A[j]=0;
                        r-=b[j]-y;
                        y=b[j];
                    }
                    else {
                        r-=b[j]-y;
                        y=b[j];
                        break;
                    }
                }
                else{
                    cout<<B<<" ";
                    break;
                }
            }
        }
        else if(Y>b[0]){
            for(int j=1; j<n; j++){
                if(y>b[j-1]&&y<b[j]){
                    while(A[j]==0) j++;
                    if(b[j]-y<=r){
                        if(B>=a[j]){
                            B+=a[j];
                            A[j]=0;
                            r-=b[j]-y;
                            y=b[j];
                        }
                        else {
                            r-=b[j]-y;
                            y=b[j];
                            break;
                            }
                        }
                        else{
                            cout<<B<<" ";
                            break;
                        }
                    }
                }
            }
    }
    cout<<'\n';
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);


    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);

    int c, t;
    cin>>c>>t;
    while(t--){
        solve();
    }
    return 0;
}
