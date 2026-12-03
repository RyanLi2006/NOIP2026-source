#include<bits/stdc++.h>
using namespace std;
long long c,t,n,p,a[500005],s,sum=0;
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>t;
    for(int i=1;i<=t;i++){
        cin>>n>>p;
        for(int j=1;j<=n;j++){
            cin>>a[j];
        }
        for(int j=1;j<=n;j++){
            if(a[j]){
                sum+=a[j];
            }
            s+=pow(p,sum);
        }
        cout<<s%(1000000007)<<endl;
        s=0;
        sum=0;
    }
    return 0;
}
