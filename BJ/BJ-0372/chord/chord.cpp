#include <bits/stdc++.h>
using namespace std;
int c,t;
long long a,b,sub;
long long ans(int num){
    long long k=b*num;
    if(k%sub!=0){
        k=k/sub+1;
    }
    else{
        k=k/sub;
    }
    long long q=k+num;
    long long sum=k*q*sub/num;
    return sum;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if(a<b){
            long long c=b;
            b=a;
            a=c;
        }
        if(a==b){
            cout<<a<<endl;
            continue;
        }
        sub=a-b;
        long long minn=a*b;
        for(int i=1;i*i<=sub;i++){
            if(sub%i==0){
                minn=min(ans(i),minn);
                minn=min(ans(sub/i),minn);
            }
        }
        cout<<minn<<endl;
    }
    return 0;
}
