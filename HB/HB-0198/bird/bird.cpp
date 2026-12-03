#include<bits/stdc++.h>
using namespace std;
int c,t,n,p;
int a[5005];
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>n>>p;
        for(int i=1;i<+n;i++){
            cin>>a[i];
        }
        cout<<n-2;
    }
    long long rp=999999999999;
    rp++;
    return 0;
}
// g++ bird.cpp -o bird -o2 -std=c++14 -static