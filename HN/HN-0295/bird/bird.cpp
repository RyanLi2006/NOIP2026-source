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
            for(long long q=2;q<sqrt(z);q++){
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
    cin>>c>>t;
    long long ans=ost(c,t);
    cout<< ans;
    return 0;
}

