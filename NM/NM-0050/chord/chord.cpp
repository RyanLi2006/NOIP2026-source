#include<iostream>
#include<cmath>
#include<iomanip>
#include<algorithm>
using namespace std;
int c,t;
bool check(long long x){
    for(int i=2;i*i<=x;i++){
        if(x%i==0) return false;
    }
    return true;
}
long long finds(long long a,long long b,long long tmp){
    int bs=1;
    while(1){
        if(min(a,b)<=bs*tmp){
            return bs*tmp-min(a,b);
        }else{
            bs++;
        }
    }
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin>>c>>t;
    while(t--){
        long long a,b;
        cin>>a>>b;
        long long tmp=abs(a-b);
        long long x=0,add1=1;
        if(tmp==1){
            cout<<a*b<<"\n";
            continue;
        }
        if(a==1||b==1){
            cout<<max(a,b)<<"\n";
            continue;
        }
        if(a>=b&&a%b==0){
            cout<<a<<"\n";
            continue;
        }
        if(b>=a&&b%a==0){
            cout<<b<<"\n";
            continue;
        }
        if(check(tmp)){
            add1=finds(a,b,tmp);
            a+=add1,b+=add1;
            add1=tmp;
        }
        while(1){
            if(a>=b&&(a+x)%(b+x)==0){
                cout<<a+x<<"\n";
                break;
            }
            if(b>=a&&(b+x)%(a+x)==0){
                cout<<b+x<<"\n";
                break;
            }
            if((a+x)%tmp==0||(b+x)%tmp==0){
                long long atmp=(a+x)/tmp;
                long long btmp=(b+x)/tmp;
                cout<<tmp*atmp*btmp<<"\n";
                break;
            }else{
                x+=add1;
            }
        }
    }
    return 0;
}
