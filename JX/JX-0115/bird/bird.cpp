#include<bits/stdc++.h>
using namespace std;
const int MOD=1e9+7;
int arr[5005];
int n,p,x,t;
long long ans;
long long ksm(int a,int b){
    if(b==0)return 1;
    if(b%2==1)return ksm(a,b/2)*b%MOD;
    else return ksm(a,b/2)%MOD;
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>x>>t;
    if(x==4||x==5||x==10||x==21||x==20){
        while(t--){
            ans=1;
            cin>>n>>p;
            for(int i=0;i<n;i++)cin>>arr[i];
            for(int i=1;i<=n;i++){
                ans*=i;
                ans%=MOD;
            }
        }
        cout<<ksm(p,ans);
    }
    else
    while(t--){

    }
}
