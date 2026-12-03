#include<bits/stdc++.h>
using namespace std;
long long a[5005];
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--){
        long long n,p,sum=1;
        cin>>n>>p;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            if(a[i]==0){
                sum*=(n+1);
            }
            else{
                sum*=n;
            }
        }
        cout<<sum/2+1<<endl;
    }
    return 0;
}
