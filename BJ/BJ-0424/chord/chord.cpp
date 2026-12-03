#include<bits/stdc++.h>
using namespace std;

long long gcd(long long a,long long b){
    if(a==b){
        return a;
    }
    if(b==0){
        return a;
    }
    return gcd(b,a%b);
}

long long lim(long long a,long long b){
    return a/gcd(a,b)*b;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie();
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);


    int c,t;
    cin>>c>>t;
    for(int i=1;i<=t;i++){
        long long a,b;
        cin>>a>>b;
        if(a==b){
            cout<<a<<endl;
            continue;
        }
        if(a>b){
            int f=a;
            a=b;
            b=f;
        }
        if(b%a==0){
            cout<<b<<endl;
            continue;
        }
        if(b-a==1){
            cout<<lim(a,b)<<endl;
            continue;
        }
        if(a<b-a){
            cout<<2*(b-a)<<endl;
            continue;
        }
        while(b%a!=0){
            if(gcd(a,b)!=1){
                b=lim(a,b);
                break;
            }
            a++;
            b++;
        }
        cout<<b<<endl;
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
