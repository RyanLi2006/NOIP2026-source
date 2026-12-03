#include<bits/stdc++.h>
using namespace std;
long long c,t,a[103],b[103],k[103];
long long cmp(long long a,long long b){
                if(a<=b)return a;
                else return b;
}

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
    freopen("chord.in","r",stdin);
    freopen("chord.out","a",stdout);
    cin>>c>>t;

    for(long long i=0;i<t;i++){
        cin>>a[i]>>b[i];
        long long ans=0;
        for(int x=0;x<=t;x++){
            k[i]=ost(a[i]+x,b[i]+x);
        }
        sort(k,k+t,cmp);
        ans=k[0];
        cout<<ans<<endl;
    }

    return 0;
}

