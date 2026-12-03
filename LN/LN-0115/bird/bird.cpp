#include<bits/stdc++.h>
using namespace std;
const int m=1e9+7;
int ccfnb,t,n,p,a[5010],b[5010],s,ans;
int ksm(int x,int y){
    if(y==0) return 1;
    if(y&1) return x*ksm(x*x%m,y>>1)%m;
    return ksm(x*x%m,y>>1)%m;
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin >>ccfnb>>t;
    while(t--){
        cin >>n>>p;
        ans=0;
        for(int i=1;i<=n;i++) cin >>a[i];
        for(int x=1;x<=n;x++){
            for(int i=1;i<=n;i++) b[i]=a[i];
            s=0;
            for(int l=1;l<=x;l++){
                for(int r=x;r<=n;r++){
                    for(int i=l;i<=r;i++) b[i]=x;
                }
            }
            for(int i=1;i<=n;i++) s+=a[i];
            ans+=ksm(p,s);
        }
        cout <<ans%m<<endl;
    }
    return 0;
}
