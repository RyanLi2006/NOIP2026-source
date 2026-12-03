#include<bits/stdc++.h>
using namespace std;

int gcd(int a, int b){
    if(a>b){
        swap(a,b);
    }
    if(a==b){
        return a;
    }
    if(a==1 || b==1){
        return 1;
    }
    return gcd(a,b-a);
}

int minnum(int a,int b,int g){
    return (a/g)*(b/g)*g;
}

int main(){
   freopen("chord.in", "r",stdin);
   freopen("chord.out","w",stdout);
   int c,t;
   cin>>c>>t;
    while(t--){
        long long a,b;
        cin>>a>>b;
        if(a==b){
            cout<<a<<endl;
            continue;
        }
        if(abs(a-b)==1){
            cout<<a*b<<endl;
            continue;
        }
        //cout<<gcd(a,b)<<endl;
        long long n1=minnum(a,b,gcd(a,b));
        //cout<<n1<<endl;
        long long n2;
        n2=n1;
        long long z=abs(a-b)+1;
        while(z--){
            a++;
            b++;
            n1=minnum(a,b,gcd(a,b));
            n2=min(n2,n1);
        }
        cout<<n2<<endl;
    }
    return 0;
}
