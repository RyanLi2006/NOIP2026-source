#include<bits/stdc++.h>
using namespace std;
#define int long long
int op,T,x,y,minn;
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);    
    cin>>op>>T;
    while(T--){
        minn=1e18;
        cin>>x>>y;
        if(x>y){
            swap(x,y);
        }
        int k=y-x;
        if(x==y){
            cout<<x<<"\n";
        }else if(y-x==1){
            cout<<x*y<<"\n";
        }else if(x<=k){
            for(int i=1;i<=k/i;i++){
                if(k%i==0){ 
                    if(i>=x){
                        minn=min(minn,i+k);
                    }
                    if(k/i>=x){
                        minn=min(minn,k/i+k);
                    }
                }
            }
            cout<<minn<<"\n";
        }else{
            for(int i=1;i<=k/i;i++){
                if(k%i==0){ 
                    int z=x/i+(x%i!=0);
                    int l=z*i,r=z*i+k;
                    minn=min(l*r/__gcd(l,r),minn);
                    int s=k/i;
                    z=x/s+(x%s!=0);
                    l=s*z,r=s*z+k;
                    minn=min(l*r/__gcd(l,r),minn);   
                }
            }
            cout<<minn<<"\n";
        }
    }
    return 0;
}
//  ./a    g++ a.cpp -o a -O2 -std=c++14 -static   diff a.out a.ans 
//big#Surprise@26./chord
//g++ chord.cpp -o chord -O2 -std=c++14 -static./
/*
0 5
11 21
43 65
4 6
9 6 
7 9
*/
