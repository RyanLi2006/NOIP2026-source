#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a[101],b[101];
long long ans[101];
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin>>c>>t;
    for(int i=1;i<=t;i++){
        cin>>a[i]>>b[i];
    }
    for(int i=1;i<=t;i++){
        if(a[i]==b[i])ans[i]=a[i];
        else if(abs(a[i]-b[i])==1)ans[i]=a[i]*b[i];
        else if(a[i]%b[i]==0)ans[i]=a[i];
        else if(b[i]%a[i]==0)ans[i]=b[i];
        else if(abs(a[i]-b[i])%10==0 && a[i]%10==0 && b[i]%10==0){
            long long r=abs(a[i]-b[i]);
            long long m=a[i]/r,n=b[i]/r;
            if(abs(m-n)==1)ans[i]=m*n*r;
            else ans[i]=abs(m-n)*2*r;
        }
        else {
                long long c=max(a[i],b[i]);
            if(abs(a[i]-b[i])/2*3<c){
                ans[i]=abs(a[i]-b[i])*2;
            }
            else ans[i]=abs(a[i]-b[i])/2*3;
        }
    }
    for(int i=1;i<=t;i++){
        cout<<ans[i]<<endl;
    }
    return 0;
}
