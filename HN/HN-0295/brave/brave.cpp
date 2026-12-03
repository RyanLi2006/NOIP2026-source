#include<bits/stdc++.h>
using namespace std;
long long c,t,a[103],b[103];
long long ost(long long z,long long t){
    long long ans;
    long long g;
    if(z<t){
        g=z;
        z=t;
        t=g;
    }
        if(z%t==0){return z;}
        else{
            long long x=z,y=t;
            for(long long q=2;q<=sqrt(z);q++){
                 while((x%q==0)||(y%q==0)){
                    if((x%q!=0)||(y%q!=0))break;
                    x=x/q;
                    y=y/q;
                 }
            }
                ans=y*z;
        }

    return ans;
}


int main(){
    //freopen("chord1.in","a",stdin);
    //freopen("chord1.out","r",stdout);
    cin>>c>>t;
    for(long long i=0;i<t;i++){
        cin>>a[i]>>b[i];
        long long  x=0,ans;
        while(x<=a[i]){
            ans=ost(142,124);
        }
        cout<<ans<<endl;
    }

    return 0;
}

