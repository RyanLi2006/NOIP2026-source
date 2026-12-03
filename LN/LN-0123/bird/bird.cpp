#include<bits/stdc++.h>
using namespace std;
const int mxn=5e3+10;
int c,t;
int a[mxn];
int n,p;
int sum=1,ans;
int main(){
    cin>>c>>t;
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    while(t--){
        for(int i=1;i<=n;i++){
            if(a[i]==0) {
                for(int j=0;j<=i;j++){
                    sum*=p;
                }

            }
        }
    }
    cout<<sum;
}
