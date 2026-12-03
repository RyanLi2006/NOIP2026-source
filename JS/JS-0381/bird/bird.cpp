#include<bits/stdc++.h>
using namespace std;
long long n,p,t,ltr3=74,ltr2=9,ltr1=1,a[1010],ans;
long long kuaisumin(long long x,long long y){
    long long res=1;
    if(y%2==1){
        res*=y;
        res%=(1e9+7);
    }
    else {
        y*=y;
        y%=(1e9+7);
    }
    return res;
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>t;
    for(int kkk=1;kkk<=t;kkk++){
        cin>>n>>p;ans=0;
        for(int i=1;i<=n;i++)cin>>a[i];
        if(n==1){
            if(a==0)cout<<p+1<<"\n";
        else cout<<p<<"\n";
        }
        else if(n==2){
            ans+=kuaisumin(p,2)+kuaisumin(p,3)+kuaisumin(p,4);
            ans%=(1e9+7);
            if(a[1]==0)ans+=kuaisumin(p,1);
            if(a[2]==0)ans+=kuaisumin(p,1);
            if(a[1]==a[2]&&a[1]==0)ans+=1;
            ans%=(1e9+7);
        }
        if(n==3){
            ans+=kuaisumin(p,3);
            ans%=(1e9+7);
            ans+=2*kuaisumin(p,4);
            ans%=(1e9+7);
            ans+=3*kuaisumin(p,5);
            ans%=(1e9+7);
            ans+=2*kuaisumin(p,6);
            ans%=(1e9+7);
            ans+=3*kuaisumin(p,7);
            ans%=(1e9+7);
            ans+=2*kuaisumin(p,8);
            ans%=(1e9+7);
            ans+=kuaisumin(p,9);
            ans%=(1e9+7);
            cout<<ans<<"\n";
        }
        return 0;
    }
}
