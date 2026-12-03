#include<bits/stdc++.h>
using namespace std;
#define int long long
bool ip(int x){
    if(x==1||x==0) return 0;
    for(int i=2;i*i<=x;i++){
        if(x%i==0) return 0;
    }
    return 1;
} 
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--){
        int a,b;
        cin>>a>>b;
        if(a>b) swap(a,b);
        int y=b-a;
        if(y==0){
            cout<<a<<"\n";
        }
        else if(y<=a){
            int x=(a+y-1)/y*y-a;
            cout<<(a+x)*(b+x)/y<<"\n";
        }
        else{
            if(ip(y)){
                cout<<b+y-a<<"\n";
            }
            else{
                if(y%a==0){
                    cout<<b<<"\n";
                }
                else for(int i=y/a,j=a;i>=1;i--,j++){
                    if(y%i==0){
                        cout<<y/i-a+b<<"\n";
                        break;
                    }
                    if(y%j==0){
                        cout<<j-a+b<<"\n";
                        break;
                    }
                }
            }
        }
    }
}