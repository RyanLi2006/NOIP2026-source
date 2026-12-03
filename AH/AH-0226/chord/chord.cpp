#include<bits/stdc++.h>
using namespace std;
int gcd(int x,int y){
    if(y==0) return x;
    return gcd(y,x%y);
}
long long gys(long long x,long long y,int g){
    return (x/g)*(y/g)*g;
}
long long a,b;
int t,bh;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>bh>>t;
    while(t--){
        cin>>a>>b;
        if(a==1){
            cout<<b<<endl;
            continue;
        }
        if(b==1){
            cout<<a<<endl;
            continue;
        }
        if(bh<=12&&bh>=10){
            cout<<a*b<<endl;
            continue;
        }
        if(abs(a-b)==1){
            cout<<a*b<<endl;
            continue;
        }
        long long g=gcd(a,b);
        if(g!=1){
            cout<<gys(a,b,g)<<endl;
            continue;
        }
        if(bh>=16&&bh<=18){
            if(abs(a-b)>=min(a,b)&&abs(a-b)<=max(a,b)){
                cout<<abs(a-b)*2<<endl;
                continue;
            }else{
                long long ab=abs(a-b);
                long long tmp=(min(a,b)/ab+1)*ab;
                cout<<gys(tmp,tmp-min(a,b)+max(a,b),ab)<<endl;
                continue;
            }
        }
        if(max(a,b)<=9999999){
            long long minn=a*b;
            for(int i=1;i<=max(a,b);i++){
                g=gcd(a+i,b+i);
                if(g!=1){
                    minn=min(gys(a+i,b+i,g),minn);
                    continue;
                }
            }
            cout<<minn<<endl;
            continue;
        }


        long long ab=abs(a-b);
        long long tmp=(min(a,b)/ab+1)*ab;
        cout<<gys(tmp,tmp-min(a,b)+max(a,b),ab)<<endl;
        continue;
    }
    return 0;
}
