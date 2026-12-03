#include<bits/stdc++.h>
using namespace std;
int C,T;
long long n,p,a[5005],sum;
long long b[5005];
long long qpow(long long x,long long y){
    long long now=x,ans=1;
    while(y){
        ans=ans*(y%2)*now%1000000007;
        y/=2;
        now=now*now%1000000007;
    }
    return ans;
}

/*
void dfs(int x,int limit){
    if(x+1==limit){

    }
}
*/
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    //cout<<qpow(2,4)<<" "<<qpow(3,5)<<" "<<qpow(10,5);
    cin>>C>>T;
    while(T--){
        cin>>n>>p;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        //B
        for(int i=1;i<=n;i++){//l
            for(int j=i+1;j<=n;j++){//r

                for(int k=i;k<=j;k++){//x

                    for(int h=1;h<=n;h++){//copy
                        b[h]=a[h];
                    }
                    for(int h=i;h<=j;h++){//change
                        b[h]=k;
                    }
                    long long tot=0;
                    for(int h=1;h<=n;h++){
                        tot+=b[h];
                    }
                    sum=(long long)(sum+pow(p,tot))%1000000007;
                }

            }
        }
        cout<<sum<<endl;
    }

    return 0;
}
